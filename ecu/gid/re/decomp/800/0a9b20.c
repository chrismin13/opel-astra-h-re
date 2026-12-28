// FUN_ram_000a9b20 @ ram:000a9b20  (650 bytes)

/* WARNING: Removing unreachable block (ram,0x000a9c0c) */
/* WARNING: Removing unreachable block (ram,0x000a9bc4) */
/* WARNING: Removing unreachable block (ram,0x000a9be0) */
/* WARNING: Removing unreachable block (ram,0x000a9c00) */
/* WARNING: Removing unreachable block (ram,0x000a9c14) */
/* WARNING: Removing unreachable block (ram,0x000a9c30) */
/* WARNING: Removing unreachable block (ram,0x000a9c6e) */
/* WARNING: Removing unreachable block (ram,0x000a9c36) */
/* WARNING: Removing unreachable block (ram,0x000a9c44) */
/* WARNING: Removing unreachable block (ram,0x000a9c4e) */
/* WARNING: Removing unreachable block (ram,0x000a9c5a) */
/* WARNING: Removing unreachable block (ram,0x000a9c74) */
/* WARNING: Removing unreachable block (ram,0x000a9c80) */
/* WARNING: Removing unreachable block (ram,0x000a9c88) */
/* WARNING: Removing unreachable block (ram,0x000a9cd8) */
/* WARNING: Removing unreachable block (ram,0x000a9ca0) */
/* WARNING: Removing unreachable block (ram,0x000a9cae) */
/* WARNING: Removing unreachable block (ram,0x000a9cb8) */
/* WARNING: Removing unreachable block (ram,0x000a9cc4) */
/* WARNING: Removing unreachable block (ram,0x000a9cde) */
/* WARNING: Removing unreachable block (ram,0x000a9cea) */
/* WARNING: Removing unreachable block (ram,0x000a9cf2) */
/* WARNING: Removing unreachable block (ram,0x000a9c22) */
/* WARNING: Removing unreachable block (ram,0x000a9d44) */
/* WARNING: Removing unreachable block (ram,0x000a9d6a) */
/* WARNING: Removing unreachable block (ram,0x000a9d76) */
/* WARNING: Removing unreachable block (ram,0x000a9d38) */
/* WARNING: Removing unreachable block (ram,0x000a9d80) */
/* WARNING: Removing unreachable block (ram,0x000a9d8e) */

void FUN_ram_000a9b20(void)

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
  FUN_ram_000a9a50();
  FUN_ram_000a99fa();
  do {
  } while( true );
}


/* ---- disassembly ----
ram:000a9b20  addi -0x20,sp,sp
ram:000a9b24  st.w lp,0x1c[sp]
ram:000a9b28  st.w r26,0x18[sp]
ram:000a9b2c  st.w r27,0x14[sp]
ram:000a9b30  st.w r28,0x10[sp]
ram:000a9b34  st.w r29,0xc[sp]
ram:000a9b38  mov 0xf0a74,r15
ram:000a9b3e  movea 0x0,sp,r14
ram:000a9b42  addi 0xa,r15,r13
ram:000a9b46  LAB_ram_000a9b46: ld.b 0x0[r15],r12
ram:000a9b4a  st.b r12,0x0[r14]
ram:000a9b4e  add 0x1,r15
ram:000a9b50  add 0x1,r14
ram:000a9b52  cmp r15,r13
ram:000a9b54  bne 0x000a9b46
ram:000a9b56  mov 0x0,r27
ram:000a9b58  mov 0x0,r29
ram:000a9b5a  mov 0x0,r26
ram:000a9b5c  jarl 0x000a9a50,lp
ram:000a9b60  jarl 0x000a99fa,lp
ram:000a9b64  ld.bu -0x5bd[r0],r11
ram:000a9b68  andi 0x7,r11,r10
ram:000a9b6c  mov r10,r17
ram:000a9b6e  zxb r17
ram:000a9b70  mov r17,r28
ram:000a9b72  movea -0xe8c,r0,r16
ram:000a9b76  ld.bu 0x0[r16],r15
ram:000a9b7a  andi 0x7f,r15,r15
ram:000a9b7e  st.b r15,0x0[r16]
ram:000a9b82  ld.bu -0x5be[r0],r28
ram:000a9b86  st.b r0,-0x5bd[r0]
ram:000a9b8a  movea -0xe8c,r0,r14
ram:000a9b8e  ld.bu 0x0[r14],r13
ram:000a9b92  andi 0x7f,r13,r13
ram:000a9b96  st.b r13,0x0[r14]
ram:000a9b9a  ld.bu -0x5be[r0],r28
ram:000a9b9e  movea -0xe8c,r0,r12
ram:000a9ba2  ld.bu 0x0[r12],r11
ram:000a9ba6  andi 0x7f,r11,r11
ram:000a9baa  st.b r11,0x0[r12]
ram:000a9bae  ld.bu -0x5be[r0],r28
ram:000a9bb2  ld.hu -0xab0[r0],r9
ram:000a9bb6  br 0x000a9bea
ram:000a9bb8  LAB_ram_000a9bb8: ld.bu -0xe8c[r0],r17
ram:000a9bbc  andi 0x80,r17,r10
ram:000a9bc0  cmp r0,r10
ram:000a9bc2  be 0x000a9bea
ram:000a9bc4  movea -0xe8c,r0,r16
ram:000a9bc8  ld.bu 0x0[r16],r15
ram:000a9bcc  andi 0x7f,r15,r15
ram:000a9bd0  st.b r15,0x0[r16]
ram:000a9bd4  ld.bu -0x5be[r0],r28
ram:000a9bd8  mov r28,r14
ram:000a9bda  addi -0xff,r14,r0
ram:000a9bde  bne 0x000a9bea
ram:000a9be0  add 0x1,r29
ram:000a9be2  zxb r29
ram:000a9be4  mov r29,r13
ram:000a9be6  cmp 0x3,r13
ram:000a9be8  bnc 0x000a9c00
ram:000a9bea  LAB_ram_000a9bea: ld.hu -0xab0[r0],r12
ram:000a9bee  mov r9,r11
ram:000a9bf0  mov r12,r10
ram:000a9bf2  sub r11,r10
ram:000a9bf4  mov r10,r17
ram:000a9bf6  zxh r17
ram:000a9bf8  mov r17,r16
ram:000a9bfa  addi -0x32,r16,r0
ram:000a9bfe  bnc 0x000a9bb8
ram:000a9c00  LAB_ram_000a9c00: ld.bu -0x5bd[r0],r14
ram:000a9c04  andi 0x7,r14,r15
ram:000a9c08  cmp r0,r15
ram:000a9c0a  be 0x000a9c14
ram:000a9c0c  mov 0x2,r6
ram:000a9c0e  mov 0x0,r7
ram:000a9c10  jarl 0x000a4e4c,lp
ram:000a9c14  LAB_ram_000a9c14: mov 0x2,r6
ram:000a9c16  mov 0x1,r7
ram:000a9c18  jarl 0x000a4e4c,lp
ram:000a9c1c  mov r29,r13
ram:000a9c1e  cmp 0x3,r13
ram:000a9c20  bnc 0x000a9c30
ram:000a9c22  jarl 0x000a9aa0,lp
ram:000a9c26  mov r26,r12
ram:000a9c28  mov r12,r11
ram:000a9c2a  zxb r11
ram:000a9c2c  jr 0x000a9d8e
ram:000a9c30  LAB_ram_000a9c30: mov 0x0,r29
ram:000a9c32  mov 0x0,r28
ram:000a9c34  br 0x000a9c6e
ram:000a9c36  LAB_ram_000a9c36: mov 0xd,r6
ram:000a9c38  jarl 0x000a9eda,lp
ram:000a9c3c  andi 0x2,r10,r10
ram:000a9c40  cmp r0,r10
ram:000a9c42  bne 0x000a9c6e
ram:000a9c44  mov r28,r11
ram:000a9c46  mov r11,r7
ram:000a9c48  mov 0xa,r6
ram:000a9c4a  jarl 0x000a9e68,lp
ram:000a9c4e  LAB_ram_000a9c4e: ld.bu -0xe8a[r0],r17
ram:000a9c52  andi 0x80,r17,r10
ram:000a9c56  cmp r0,r10
ram:000a9c58  be 0x000a9c4e
ram:000a9c5a  movea -0xe8a,r0,r16
ram:000a9c5e  ld.bu 0x0[r16],r15
ram:000a9c62  andi 0x7f,r15,r15
ram:000a9c66  st.b r15,0x0[r16]
ram:000a9c6a  add 0x1,r29
ram:000a9c6c  zxb r29
ram:000a9c6e  LAB_ram_000a9c6e: mov r29,r14
ram:000a9c70  cmp 0x5,r14
ram:000a9c72  bc 0x000a9c36
ram:000a9c74  ld.bu -0x5bd[r0],r12
ram:000a9c78  andi 0x7,r12,r13
ram:000a9c7c  cmp r0,r13
ram:000a9c7e  be 0x000a9c88
ram:000a9c80  mov 0x2,r6
ram:000a9c82  mov 0x0,r7
ram:000a9c84  jarl 0x000a4e4c,lp
ram:000a9c88  LAB_ram_000a9c88: mov 0x2,r6
ram:000a9c8a  mov 0x1,r7
ram:000a9c8c  jarl 0x000a4e4c,lp
ram:000a9c90  movea 0x1388,r0,r6
ram:000a9c94  jarl 0x000a9a26,lp
ram:000a9c98  mov 0x0,r29
ram:000a9c9a  movea 0x41,r0,r28
ram:000a9c9e  br 0x000a9cd8
ram:000a9ca0  LAB_ram_000a9ca0: mov 0xd,r6
ram:000a9ca2  jarl 0x000a9eda,lp
ram:000a9ca6  andi 0x2,r10,r10
ram:000a9caa  cmp r0,r10
ram:000a9cac  bne 0x000a9cd8
ram:000a9cae  mov r28,r11
ram:000a9cb0  mov r11,r7
ram:000a9cb2  mov 0xa,r6
ram:000a9cb4  jarl 0x000a9e68,lp
ram:000a9cb8  LAB_ram_000a9cb8: ld.bu -0xe8a[r0],r17
ram:000a9cbc  andi 0x80,r17,r10
ram:000a9cc0  cmp r0,r10
ram:000a9cc2  be 0x000a9cb8
ram:000a9cc4  movea -0xe8a,r0,r16
ram:000a9cc8  ld.bu 0x0[r16],r15
ram:000a9ccc  andi 0x7f,r15,r15
ram:000a9cd0  st.b r15,0x0[r16]
ram:000a9cd4  add 0x1,r29
ram:000a9cd6  zxb r29
ram:000a9cd8  LAB_ram_000a9cd8: mov r29,r14
ram:000a9cda  cmp 0x1,r14
ram:000a9cdc  bc 0x000a9ca0
ram:000a9cde  ld.bu -0x5bd[r0],r12
ram:000a9ce2  andi 0x7,r12,r13
ram:000a9ce6  cmp r0,r13
ram:000a9ce8  be 0x000a9cf2
ram:000a9cea  mov 0x2,r6
ram:000a9cec  mov 0x0,r7
ram:000a9cee  jarl 0x000a4e4c,lp
ram:000a9cf2  LAB_ram_000a9cf2: mov 0x2,r6
ram:000a9cf4  mov 0x1,r7
ram:000a9cf6  jarl 0x000a4e4c,lp
ram:000a9cfa  ld.bu -0x5bd[r0],r11
ram:000a9cfe  andi 0x7,r11,r10
ram:000a9d02  mov r10,r17
ram:000a9d04  zxb r17
ram:000a9d06  mov r17,r28
ram:000a9d08  st.b r0,-0x5bd[r0]
ram:000a9d0c  movea -0xe8c,r0,r16
ram:000a9d10  ld.bu 0x0[r16],r15
ram:000a9d14  andi 0x7f,r15,r15
ram:000a9d18  st.b r15,0x0[r16]
ram:000a9d1c  ld.bu -0x5be[r0],r28
ram:000a9d20  movea -0xe8c,r0,r14
ram:000a9d24  ld.bu 0x0[r14],r13
ram:000a9d28  andi 0x7f,r13,r13
ram:000a9d2c  st.b r13,0x0[r14]
ram:000a9d30  ld.bu -0x5be[r0],r28
ram:000a9d34  ld.hu -0xab0[r0],r9
ram:000a9d38  LAB_ram_000a9d38: ld.bu -0xe8c[r0],r11
ram:000a9d3c  andi 0x80,r11,r12
ram:000a9d40  cmp r0,r12
ram:000a9d42  be 0x000a9d38
ram:000a9d44  movea -0xe8c,r0,r10
ram:000a9d48  ld.bu 0x0[r10],r17
ram:000a9d4c  andi 0x7f,r17,r17
ram:000a9d50  st.b r17,0x0[r10]
ram:000a9d54  ld.bu -0x5be[r0],r28
ram:000a9d58  mov r28,r16
ram:000a9d5a  movea 0x0,sp,r14
ram:000a9d5e  mov r27,r15
ram:000a9d60  add r14,r15
ram:000a9d62  ld.bu 0x0[r15],r13
ram:000a9d66  cmp r13,r16
ram:000a9d68  be 0x000a9d76
ram:000a9d6a  jarl 0x000a9aa0,lp
ram:000a9d6e  mov r26,r12
ram:000a9d70  mov r12,r11
ram:000a9d72  zxb r11
ram:000a9d74  br 0x000a9d8e
ram:000a9d76  LAB_ram_000a9d76: add 0x1,r27
ram:000a9d78  zxb r27
ram:000a9d7a  mov r27,r11
ram:000a9d7c  cmp 0xa,r11
ram:000a9d7e  bc 0x000a9d38
ram:000a9d80  jarl 0x000a98fa,lp
ram:000a9d84  jarl 0x000a9aa0,lp
ram:000a9d88  mov r26,r10
ram:000a9d8a  mov r10,r11
ram:000a9d8c  zxb r11
ram:000a9d8e  LAB_ram_000a9d8e: mov r11,r10
ram:000a9d90  ld.w 0x1c[sp],lp
ram:000a9d94  ld.w 0xc[sp],r29
ram:000a9d98  ld.w 0x10[sp],r28
ram:000a9d9c  ld.w 0x14[sp],r27
ram:000a9da0  ld.w 0x18[sp],r26
ram:000a9da4  addi 0x20,sp,sp
ram:000a9da8  jmp [lp]
*/
