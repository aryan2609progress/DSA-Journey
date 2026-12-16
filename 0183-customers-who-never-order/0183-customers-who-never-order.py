
import pandas as pd

def find_customers(customers: pd.DataFrame, orders: pd.DataFrame) -> pd.DataFrame:
    df = customers.merge(
        orders,
        left_on='id',
        right_on='customerId',
        how='left',
        indicator=True
    )

    return df[df['_merge'] == 'left_only'][['name']].rename(
        columns={'name': 'Customers'}
    )
