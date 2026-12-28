// loader_check @ ram:000a7b0e  (650 bytes)

/* WARNING: Removing unreachable block (ram,0x000a7bfa) */
/* WARNING: Removing unreachable block (ram,0x000a7bb2) */
/* WARNING: Removing unreachable block (ram,0x000a7bce) */
/* WARNING: Removing unreachable block (ram,0x000a7bee) */
/* WARNING: Removing unreachable block (ram,0x000a7c02) */
/* WARNING: Removing unreachable block (ram,0x000a7c1e) */
/* WARNING: Removing unreachable block (ram,0x000a7c5c) */
/* WARNING: Removing unreachable block (ram,0x000a7c24) */
/* WARNING: Removing unreachable block (ram,0x000a7c32) */
/* WARNING: Removing unreachable block (ram,0x000a7c3c) */
/* WARNING: Removing unreachable block (ram,0x000a7c48) */
/* WARNING: Removing unreachable block (ram,0x000a7c62) */
/* WARNING: Removing unreachable block (ram,0x000a7c6e) */
/* WARNING: Removing unreachable block (ram,0x000a7c76) */
/* WARNING: Removing unreachable block (ram,0x000a7cc6) */
/* WARNING: Removing unreachable block (ram,0x000a7c8e) */
/* WARNING: Removing unreachable block (ram,0x000a7c9c) */
/* WARNING: Removing unreachable block (ram,0x000a7ca6) */
/* WARNING: Removing unreachable block (ram,0x000a7cb2) */
/* WARNING: Removing unreachable block (ram,0x000a7ccc) */
/* WARNING: Removing unreachable block (ram,0x000a7cd8) */
/* WARNING: Removing unreachable block (ram,0x000a7ce0) */
/* WARNING: Removing unreachable block (ram,0x000a7c10) */
/* WARNING: Removing unreachable block (ram,0x000a7d32) */
/* WARNING: Removing unreachable block (ram,0x000a7d58) */
/* WARNING: Removing unreachable block (ram,0x000a7d64) */
/* WARNING: Removing unreachable block (ram,0x000a7d26) */
/* WARNING: Removing unreachable block (ram,0x000a7d6e) */
/* WARNING: Removing unreachable block (ram,0x000a7d7c) */
/* Only after a start without good marks: waits shortly for "Jump Flash" on the serial line */

void loader_check(void)

{
  char *pcVar1;
  char *pcVar2;
  char local_20 [12];
  
  pcVar1 = local_20;
  pcVar2 = "Jump Flash";
  do {
    *pcVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar1 = pcVar1 + 1;
  } while (pcVar2 != "");
  loader_port_init();
  loader_timer_start();
  do {
  } while( true );
}


/* ---- disassembly ----
ram:000a7b0e  addi -0x20,sp,sp
ram:000a7b12  st.w lp,0x1c[sp]
ram:000a7b16  st.w r26,0x18[sp]
ram:000a7b1a  st.w r27,0x14[sp]
ram:000a7b1e  st.w r28,0x10[sp]
ram:000a7b22  st.w r29,0xc[sp]
ram:000a7b26  mov 0xec3ec,r15
ram:000a7b2c  movea 0x0,sp,r14
ram:000a7b30  addi 0xa,r15,r13
ram:000a7b34  LAB_ram_000a7b34: ld.b 0x0[r15],r12
ram:000a7b38  st.b r12,0x0[r14]
ram:000a7b3c  add 0x1,r15
ram:000a7b3e  add 0x1,r14
ram:000a7b40  cmp r15,r13
ram:000a7b42  bne 0x000a7b34
ram:000a7b44  mov 0x0,r27
ram:000a7b46  mov 0x0,r29
ram:000a7b48  mov 0x0,r26
ram:000a7b4a  jarl 0x000a7a08,lp
ram:000a7b4e  jarl 0x000a79b2,lp
ram:000a7b52  ld.bu -0x5bd[r0],r11
ram:000a7b56  andi 0x7,r11,r10
ram:000a7b5a  mov r10,r17
ram:000a7b5c  zxb r17
ram:000a7b5e  mov r17,r28
ram:000a7b60  movea -0xe8c,r0,r16
ram:000a7b64  ld.bu 0x0[r16],r15
ram:000a7b68  andi 0x7f,r15,r15
ram:000a7b6c  st.b r15,0x0[r16]
ram:000a7b70  ld.bu -0x5be[r0],r28
ram:000a7b74  st.b r0,-0x5bd[r0]
ram:000a7b78  movea -0xe8c,r0,r14
ram:000a7b7c  ld.bu 0x0[r14],r13
ram:000a7b80  andi 0x7f,r13,r13
ram:000a7b84  st.b r13,0x0[r14]
ram:000a7b88  ld.bu -0x5be[r0],r28
ram:000a7b8c  movea -0xe8c,r0,r12
ram:000a7b90  ld.bu 0x0[r12],r11
ram:000a7b94  andi 0x7f,r11,r11
ram:000a7b98  st.b r11,0x0[r12]
ram:000a7b9c  ld.bu -0x5be[r0],r28
ram:000a7ba0  ld.hu -0xab0[r0],r9
ram:000a7ba4  br 0x000a7bd8
ram:000a7ba6  LAB_ram_000a7ba6: ld.bu -0xe8c[r0],r17
ram:000a7baa  andi 0x80,r17,r10
ram:000a7bae  cmp r0,r10
ram:000a7bb0  be 0x000a7bd8
ram:000a7bb2  movea -0xe8c,r0,r16
ram:000a7bb6  ld.bu 0x0[r16],r15
ram:000a7bba  andi 0x7f,r15,r15
ram:000a7bbe  st.b r15,0x0[r16]
ram:000a7bc2  ld.bu -0x5be[r0],r28
ram:000a7bc6  mov r28,r14
ram:000a7bc8  addi -0xff,r14,r0
ram:000a7bcc  bne 0x000a7bd8
ram:000a7bce  add 0x1,r29
ram:000a7bd0  zxb r29
ram:000a7bd2  mov r29,r13
ram:000a7bd4  cmp 0x3,r13
ram:000a7bd6  bnc 0x000a7bee
ram:000a7bd8  LAB_ram_000a7bd8: ld.hu -0xab0[r0],r12
ram:000a7bdc  mov r9,r11
ram:000a7bde  mov r12,r10
ram:000a7be0  sub r11,r10
ram:000a7be2  mov r10,r17
ram:000a7be4  zxh r17
ram:000a7be6  mov r17,r16
ram:000a7be8  addi -0x32,r16,r0
ram:000a7bec  bnc 0x000a7ba6
ram:000a7bee  LAB_ram_000a7bee: ld.bu -0x5bd[r0],r14
ram:000a7bf2  andi 0x7,r14,r15
ram:000a7bf6  cmp r0,r15
ram:000a7bf8  be 0x000a7c02
ram:000a7bfa  mov 0x2,r6
ram:000a7bfc  mov 0x0,r7
ram:000a7bfe  jarl 0x000a309c,lp
ram:000a7c02  LAB_ram_000a7c02: mov 0x2,r6
ram:000a7c04  mov 0x1,r7
ram:000a7c06  jarl 0x000a309c,lp
ram:000a7c0a  mov r29,r13
ram:000a7c0c  cmp 0x3,r13
ram:000a7c0e  bnc 0x000a7c1e
ram:000a7c10  jarl 0x000a7a8e,lp
ram:000a7c14  mov r26,r12
ram:000a7c16  mov r12,r11
ram:000a7c18  zxb r11
ram:000a7c1a  jr 0x000a7d7c
ram:000a7c1e  LAB_ram_000a7c1e: mov 0x0,r29
ram:000a7c20  mov 0x0,r28
ram:000a7c22  br 0x000a7c5c
ram:000a7c24  LAB_ram_000a7c24: mov 0xd,r6
ram:000a7c26  jarl 0x000a7ec8,lp
ram:000a7c2a  andi 0x2,r10,r10
ram:000a7c2e  cmp r0,r10
ram:000a7c30  bne 0x000a7c5c
ram:000a7c32  mov r28,r11
ram:000a7c34  mov r11,r7
ram:000a7c36  mov 0xa,r6
ram:000a7c38  jarl 0x000a7e56,lp
ram:000a7c3c  LAB_ram_000a7c3c: ld.bu -0xe8a[r0],r17
ram:000a7c40  andi 0x80,r17,r10
ram:000a7c44  cmp r0,r10
ram:000a7c46  be 0x000a7c3c
ram:000a7c48  movea -0xe8a,r0,r16
ram:000a7c4c  ld.bu 0x0[r16],r15
ram:000a7c50  andi 0x7f,r15,r15
ram:000a7c54  st.b r15,0x0[r16]
ram:000a7c58  add 0x1,r29
ram:000a7c5a  zxb r29
ram:000a7c5c  LAB_ram_000a7c5c: mov r29,r14
ram:000a7c5e  cmp 0x5,r14
ram:000a7c60  bc 0x000a7c24
ram:000a7c62  ld.bu -0x5bd[r0],r12
ram:000a7c66  andi 0x7,r12,r13
ram:000a7c6a  cmp r0,r13
ram:000a7c6c  be 0x000a7c76
ram:000a7c6e  mov 0x2,r6
ram:000a7c70  mov 0x0,r7
ram:000a7c72  jarl 0x000a309c,lp
ram:000a7c76  LAB_ram_000a7c76: mov 0x2,r6
ram:000a7c78  mov 0x1,r7
ram:000a7c7a  jarl 0x000a309c,lp
ram:000a7c7e  movea 0x1388,r0,r6
ram:000a7c82  jarl 0x000a79de,lp
ram:000a7c86  mov 0x0,r29
ram:000a7c88  movea 0x41,r0,r28
ram:000a7c8c  br 0x000a7cc6
ram:000a7c8e  LAB_ram_000a7c8e: mov 0xd,r6
ram:000a7c90  jarl 0x000a7ec8,lp
ram:000a7c94  andi 0x2,r10,r10
ram:000a7c98  cmp r0,r10
ram:000a7c9a  bne 0x000a7cc6
ram:000a7c9c  mov r28,r11
ram:000a7c9e  mov r11,r7
ram:000a7ca0  mov 0xa,r6
ram:000a7ca2  jarl 0x000a7e56,lp
ram:000a7ca6  LAB_ram_000a7ca6: ld.bu -0xe8a[r0],r17
ram:000a7caa  andi 0x80,r17,r10
ram:000a7cae  cmp r0,r10
ram:000a7cb0  be 0x000a7ca6
ram:000a7cb2  movea -0xe8a,r0,r16
ram:000a7cb6  ld.bu 0x0[r16],r15
ram:000a7cba  andi 0x7f,r15,r15
ram:000a7cbe  st.b r15,0x0[r16]
ram:000a7cc2  add 0x1,r29
ram:000a7cc4  zxb r29
ram:000a7cc6  LAB_ram_000a7cc6: mov r29,r14
ram:000a7cc8  cmp 0x1,r14
ram:000a7cca  bc 0x000a7c8e
ram:000a7ccc  ld.bu -0x5bd[r0],r12
ram:000a7cd0  andi 0x7,r12,r13
ram:000a7cd4  cmp r0,r13
ram:000a7cd6  be 0x000a7ce0
ram:000a7cd8  mov 0x2,r6
ram:000a7cda  mov 0x0,r7
ram:000a7cdc  jarl 0x000a309c,lp
ram:000a7ce0  LAB_ram_000a7ce0: mov 0x2,r6
ram:000a7ce2  mov 0x1,r7
ram:000a7ce4  jarl 0x000a309c,lp
ram:000a7ce8  ld.bu -0x5bd[r0],r11
ram:000a7cec  andi 0x7,r11,r10
ram:000a7cf0  mov r10,r17
ram:000a7cf2  zxb r17
ram:000a7cf4  mov r17,r28
ram:000a7cf6  st.b r0,-0x5bd[r0]
ram:000a7cfa  movea -0xe8c,r0,r16
ram:000a7cfe  ld.bu 0x0[r16],r15
ram:000a7d02  andi 0x7f,r15,r15
ram:000a7d06  st.b r15,0x0[r16]
ram:000a7d0a  ld.bu -0x5be[r0],r28
ram:000a7d0e  movea -0xe8c,r0,r14
ram:000a7d12  ld.bu 0x0[r14],r13
ram:000a7d16  andi 0x7f,r13,r13
ram:000a7d1a  st.b r13,0x0[r14]
ram:000a7d1e  ld.bu -0x5be[r0],r28
ram:000a7d22  ld.hu -0xab0[r0],r9
ram:000a7d26  LAB_ram_000a7d26: ld.bu -0xe8c[r0],r11
ram:000a7d2a  andi 0x80,r11,r12
ram:000a7d2e  cmp r0,r12
ram:000a7d30  be 0x000a7d26
ram:000a7d32  movea -0xe8c,r0,r10
ram:000a7d36  ld.bu 0x0[r10],r17
ram:000a7d3a  andi 0x7f,r17,r17
ram:000a7d3e  st.b r17,0x0[r10]
ram:000a7d42  ld.bu -0x5be[r0],r28
ram:000a7d46  mov r28,r16
ram:000a7d48  movea 0x0,sp,r14
ram:000a7d4c  mov r27,r15
ram:000a7d4e  add r14,r15
ram:000a7d50  ld.bu 0x0[r15],r13
ram:000a7d54  cmp r13,r16
ram:000a7d56  be 0x000a7d64
ram:000a7d58  jarl 0x000a7a8e,lp
ram:000a7d5c  mov r26,r12
ram:000a7d5e  mov r12,r11
ram:000a7d60  zxb r11
ram:000a7d62  br 0x000a7d7c
ram:000a7d64  LAB_ram_000a7d64: add 0x1,r27
ram:000a7d66  zxb r27
ram:000a7d68  mov r27,r11
ram:000a7d6a  cmp 0xa,r11
ram:000a7d6c  bc 0x000a7d26
ram:000a7d6e  jarl 0x000a78b2,lp
ram:000a7d72  jarl 0x000a7a8e,lp
ram:000a7d76  mov r26,r10
ram:000a7d78  mov r10,r11
ram:000a7d7a  zxb r11
ram:000a7d7c  LAB_ram_000a7d7c: mov r11,r10
ram:000a7d7e  ld.w 0x1c[sp],lp
ram:000a7d82  ld.w 0xc[sp],r29
ram:000a7d86  ld.w 0x10[sp],r28
ram:000a7d8a  ld.w 0x14[sp],r27
ram:000a7d8e  ld.w 0x18[sp],r26
ram:000a7d92  addi 0x20,sp,sp
ram:000a7d96  jmp [lp]
*/
