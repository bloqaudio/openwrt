/* SPDX-License-Identifier: GPL-2.0-only */

#ifndef _OTTO_FLOWCTRL_H
#define _OTTO_FLOWCTRL_H

struct otto_dsa_priv;

struct otto_flowctrl_cfg {
	void (*init)(struct otto_dsa_priv *priv);
};

extern const struct otto_flowctrl_cfg otto_flowctrl_930x_cfg;

#endif /* _OTTO_FLOWCTRL_H */
