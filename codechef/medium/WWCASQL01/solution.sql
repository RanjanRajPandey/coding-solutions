-- 1. All orders with customer details
SELECT customers.customer_name, orders.*
FROM orders
LEFT JOIN customers
    ON orders.customer_id = customers.customer_id;

-- 2. Products and categories
SELECT products.product_name, categories.category_name
FROM products
LEFT JOIN categories
    ON products.category_id = categories.category_id;

-- 3. All category names with product details
SELECT categories.category_name, products.product_name, products.price
FROM categories
LEFT JOIN products
    ON categories.category_id = products.category_id
ORDER BY products.product_id;