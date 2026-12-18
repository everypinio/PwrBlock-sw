/*
 * Copyright 2026 Everypin
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 * http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#pragma once

#include "indication.h"

void led_app_task(void* argument);

/**
 * @brief Command to indication to turn off led.
 *
 * @param led_name Naming of led in system.
 */
void led_app_set_off(IndicationLedName led_name);

/**
 * @brief Command to indication to set led in Normal state.
 *
 * @param led_name Naming of led in system.
 */
void led_app_set_norm(IndicationLedName led_name);

/**
 * @brief Command to indication to set led in Action state.
 *
 * @param led_name Naming of led in system.
 */
void led_app_set_act(IndicationLedName led_name);

/**
 * @brief Command to indication to set led in Constrain state.
 *
 * @param led_name Naming of led in system.
 */
void led_app_set_constrain(IndicationLedName led_name);

/**
 * @brief Command to indication to set led in Warning state.
 *
 * @param led_name Naming of led in system.
 */
void led_app_set_warning(IndicationLedName led_name);

/**
 * @brief Command to indication to set led in Alarm state.
 *
 * @param led_name Naming of led in system.
 */
void led_app_set_alarm(IndicationLedName led_name);

/**
 * @brief Command to indication to set led in Custom state.
 *
 * @param led_name Naming of led in system.
 */
void led_app_set_custom(IndicationLedName led_name);
