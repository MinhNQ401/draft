#include <bits/stdc++.h>
using namespace std;

typedef map<string, int> database;
database shop_rev, time_rev, customer_rev;

int main()
{
	string shop, customer, time, inp;
	int price, order, revenue;
	order = revenue = 0;
	while (customer != "#") {
		cin >> customer;
		if (customer != "#") {
			cin >> inp >> price >> shop >> time;
			customer += shop;
			if (shop_rev.find(shop) == shop_rev.end()) {
				shop_rev.insert({shop, price});
			} else {
				shop_rev[shop] += price;
			}
			if (customer_rev.find(customer) == customer_rev.end()) {
				customer_rev.insert({customer, price});
			} else {
				customer_rev[customer] += price;
			}
			if (time_rev.find(time) == time_rev.end()) {
				time_rev.insert({time, price});
			} else {
				time_rev[time] += price;
			}
			order++;
			revenue += price;
		}
	}
	
	while (inp != "#") {
		cin >> inp;
		if (inp == "?total_number_orders") {
			cout << order;
		}
		if (inp == "?total_revenue") {
			cout << revenue;
		}
		if (inp == "?revenue_of_shop") {
			cin >> shop;
			if (shop_rev.find(shop) == shop_rev.end()) {
				cout << 0;
			} else {
				cout << shop_rev[shop];
			}
		}
		if (inp == "?total_consume_of_customer_shop") {
			cin >> customer >> shop;
			customer += shop;
			if (customer_rev.find(customer) == customer_rev.end()) {
				cout << 0;
			} else {
				cout << customer_rev[customer];
			}
		}
		if (inp == "?total_revenue_in_period") {
			cin >> time >> shop;
			int res = 0;
			for (auto i = time_rev.begin(); i != time_rev.end(); i++) {
				if ((i->first >= time) && (i->first <= shop)) {
					res += i->second;
				}
			}
			cout << res;
		}
		cout << "\n";
	}
	return 0;
}
