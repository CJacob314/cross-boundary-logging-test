typedef void (*log_fn_t)(void);

int main(void) {
	log_fn_t* do_log = (void(**)(void)) __builtin_ia32_rdgsbase64();

	// __asm__ volatile("int3");
	(*do_log)();
}
