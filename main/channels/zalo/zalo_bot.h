#pragma once

#include "esp_err.h"

/**
 * Initialize the Zalo bot.
 */
esp_err_t zalo_bot_init(void);

/**
 * Start the Zalo polling task (long polling on Core 0).
 */
esp_err_t zalo_bot_start(void);

/**
 * Send a text message to a Zalo chat.
 * Automatically splits messages longer than 4096 chars.
 * @param chat_id  Zalo chat ID (numeric string)
 * @param text     Message text (supports Markdown)
 */
esp_err_t zalo_send_message(const char *chat_id, const char *text);

/**
 * Save the Zalo bot token to NVS.
 */
esp_err_t zalo_set_token(const char *token);

