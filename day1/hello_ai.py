from openai import OpenAI

# 1. 初始化客户端（这里以 DeepSeek 为例）
# 如果用硅基流动，把 base_url 改为 "https://api.siliconflow.cn/v1"
client = OpenAI(
    api_key="这里填写你的api_key",
    base_url="https://api.deepseek.com",
    default_headers={"Accept-Encoding": "identity"}
)

# 2. 发送请求给大模型
# 如果用硅基流动，model 可改为 "deepseek-ai/DeepSeek-V3"
response = client.chat.completions.create(
    model="deepseek-chat",
    messages=[
        {"role": "system", "content": "你是一个简洁耐心的编程教练。"},
        {"role": "user", "content": "我今天正式开始写第一个 AI 脚本，用一句话鼓励我。"}
    ]
)

# 3. 打印大模型返回的第一条回复
print(response.choices[0].message.content)