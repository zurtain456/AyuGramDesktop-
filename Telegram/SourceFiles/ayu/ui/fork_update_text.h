#pragma once

#include "lang/lang_keys.h"

namespace ForkUpdate {

inline QString Label(QString translated) {
	if (Lang::Id().startsWith(u"ru"_q)) {
		return u"Обновить Telegram Fork"_q;
	}
	return translated.contains(u"Telegram"_q)
		? translated.replace(u"Telegram"_q, u"Telegram Fork"_q)
		: translated + u" (Telegram Fork)"_q;
}

inline QString Unavailable() {
	return Lang::Id().startsWith(u"ru"_q)
		? u"Пока недоступно"_q
		: tr::lng_proxy_box_table_unavailable(tr::now);
}

} // namespace ForkUpdate
