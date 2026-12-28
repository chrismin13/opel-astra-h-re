/* Start-up code and interrupt vectors. The bootloader jumps to 0x8000; interrupt n enters at 0x8080 + 0x10 n.
   gp is not used by our compiler. It is 0 while Doom runs, and never 0 in the stock program: that is how the vectors tell them apart. */
        .section .vectors, "ax"
        .global _start
#ifdef BESIDE_STOCK
/* The vectors belong to the stock program. build.py replaces the first instruction of the ones listed here by a jump to its line
   below; for the stock program the line does what the replaced instruction did and goes back. */
        .macro  shared handler, vector
        cmp     r0, gp
        be      1f
        st.w    lp, -4[sp]
        jr      after_\vector         /* its second instruction, see beside_stock.ld */
1:      jr      \handler
        .endm
        .global _shared_vectors
_start: jr      reset
        .org    8
        .ascii  "DOOM"
        .org    16
_shared_vectors:                        /* 16 bytes each, in the order of SHARED in build.py */
        shared  stuck, 8010           /* watchdog */
        .org    32
        shared  stuck, 8040           /* traps and exceptions */
        .org    48
        shared  stuck, 8050
        .org    64
        shared  stuck, 8060
        .org    80
        shared  tick, 8090            /* 1 ms */
#else
_start: jr      reset
        .org    0x10                    /* the watchdog has run out: wait for the reset */
        jr      stuck
        .org    0x40                    /* traps and exceptions stop here; the watchdog then restarts the unit */
        jr      stuck
        .org    0x50
        jr      stuck
        .org    0x60
        jr      stuck
        .org    0x90                    /* 1: timer compare = 1 ms tick */
        jr      tick
        .org    0x480
#endif

        .text
reset:  di
        mov     hilo(__stack), sp
        mov     r0, gp
        mov     hilo(__ep), ep
#ifndef BESIDE_STOCK
        /* Standalone Doom boots straight from reset: configure PLL, bus wait states and instruction cache.
           Beside stock, the GID firmware has already configured the PLL, bus, PWMs and cache cleanly. */
        jarl    _gid_bus_init, lp       /* chip selects first: external RAM is not there before */
        mov     0x3FF8000, r14          /* the cache set-up register may only be written by code in internal RAM */
        mov     hilo(cache_on), r6
        mov     hilo(cache_end), r7
0:      ld.w    0[r6], r10
        st.w    r10, 0[r14]
        add     4, r6
        add     4, r14
        cmp     r7, r6
        bl      0b
        mov     hilo(cached), r11
        mov     0x3FF8000, r14
        jmp     [r14]
        .align  2
cache_on:
        mov     1, r10                  /* flash (CS0) goes through the 4 KB instruction cache */
        st.h    r10, -3990[r0]
        jmp     [r11]
        .align  2
cache_end:
cached:
#endif
        mov     hilo(__bss_start), r6
        mov     hilo(__bss_end), r7
1:      cmp     r7, r6
        bnl     2f
        st.w    r0, 0[r6]
        add     4, r6
        br      1b
2:      mov     hilo(__iram_start), r6
        mov     hilo(__iram_end), r7
3:      cmp     r7, r6
        bnl     4f
        st.w    r0, 0[r6]
        add     4, r6
        br      3b
4:      mov     hilo(__data_load), r6
        mov     hilo(__data_start), r7
        mov     hilo(__data_end), r8
5:      cmp     r8, r7
        bnl     6f
        ld.w    0[r6], r9
        st.w    r9, 0[r7]
        add     4, r6
        add     4, r7
        br      5b
6:      jarl    _main, lp
        .space  42, 0                   /* keep stuck/_gid_restart/tick/__wad_start fixed (1-block delta on 0x16) */
stuck:  nop                             /* falls into _gid_restart (keeps _gid_restart & tick aligned for 1-block delta) */

/* Start again as after power-on: clears bootloader $34 mark (0x3FF8000), custom rescue counter (0x107FFF0), and stock
   crash notes (0x3FFA000-0x3FFC000), then drives P4.1 LOW exactly like stock 8.0.0's hard_reset (03f0b6.c / 03bc60.c)
   to pull the GID's external hardware /RESET line low. */
        .global _gid_restart
_gid_restart:
        di
        mov     0x3FF8000, r10
        st.h    r0, 0[r10]              /* clear any accidental 0xA55A bootloader mark */
        mov     0x107FFF0, r10
        st.w    r0, 0[r10]              /* clear custom 5-boot rescue counter */
        mov     0x3FFA000, r10
        mov     0x3FFC000, r11
1:      st.w    r0, 0[r10]
        add     4, r10
        cmp     r11, r10
        bl      1b
        clr1    1, -0xbd8[r0]           /* PM4.1  = 0 (output) */
        clr1    1, -0xbb8[r0]           /* PMC4.1 = 0 (GPIO mode) */
        clr1    1, -0xbf8[r0]           /* P4.1   = 0 (pull hardware /RESET low -> instant reset, stock 03f0b6.c) */
2:      br      2b
        .space  30, 0                   /* keep tick & __wad_start at identical flash offset (1-block update) */

/* Timer interrupt: save all caller-saved registers (r1, r2, r5, r6-r19, r30, r31). */
tick:   addi    -76, sp, sp
        st.w    r1, 0[sp]
        st.w    r2, 4[sp]
        st.w    r5, 8[sp]
        st.w    r6, 12[sp]
        st.w    r7, 16[sp]
        st.w    r8, 20[sp]
        st.w    r9, 24[sp]
        st.w    r10, 28[sp]
        st.w    r11, 32[sp]
        st.w    r12, 36[sp]
        st.w    r13, 40[sp]
        st.w    r14, 44[sp]
        st.w    r15, 48[sp]
        st.w    r16, 52[sp]
        st.w    r17, 56[sp]
        st.w    r18, 60[sp]
        st.w    r19, 64[sp]
        st.w    r30, 68[sp]
        st.w    r31, 72[sp]
        jarl    _gid_tick, lp
        ld.w    0[sp], r1
        ld.w    4[sp], r2
        ld.w    8[sp], r5
        ld.w    12[sp], r6
        ld.w    16[sp], r7
        ld.w    20[sp], r8
        ld.w    24[sp], r9
        ld.w    28[sp], r10
        ld.w    32[sp], r11
        ld.w    36[sp], r12
        ld.w    40[sp], r13
        ld.w    44[sp], r14
        ld.w    48[sp], r15
        ld.w    52[sp], r16
        ld.w    56[sp], r17
        ld.w    60[sp], r18
        ld.w    64[sp], r19
        ld.w    68[sp], r30
        ld.w    72[sp], r31
        addi    76, sp, sp
        reti
