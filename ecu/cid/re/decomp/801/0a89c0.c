// loader_check @ ram:000a89c0  (650 bytes)

/* WARNING: Removing unreachable block (ram,0x000a8aac) */
/* WARNING: Removing unreachable block (ram,0x000a8a64) */
/* WARNING: Removing unreachable block (ram,0x000a8a80) */
/* WARNING: Removing unreachable block (ram,0x000a8aa0) */
/* WARNING: Removing unreachable block (ram,0x000a8ab4) */
/* WARNING: Removing unreachable block (ram,0x000a8ad0) */
/* WARNING: Removing unreachable block (ram,0x000a8b0e) */
/* WARNING: Removing unreachable block (ram,0x000a8ad6) */
/* WARNING: Removing unreachable block (ram,0x000a8ae4) */
/* WARNING: Removing unreachable block (ram,0x000a8aee) */
/* WARNING: Removing unreachable block (ram,0x000a8afa) */
/* WARNING: Removing unreachable block (ram,0x000a8b14) */
/* WARNING: Removing unreachable block (ram,0x000a8b20) */
/* WARNING: Removing unreachable block (ram,0x000a8b28) */
/* WARNING: Removing unreachable block (ram,0x000a8b78) */
/* WARNING: Removing unreachable block (ram,0x000a8b40) */
/* WARNING: Removing unreachable block (ram,0x000a8b4e) */
/* WARNING: Removing unreachable block (ram,0x000a8b58) */
/* WARNING: Removing unreachable block (ram,0x000a8b64) */
/* WARNING: Removing unreachable block (ram,0x000a8b7e) */
/* WARNING: Removing unreachable block (ram,0x000a8b8a) */
/* WARNING: Removing unreachable block (ram,0x000a8b92) */
/* WARNING: Removing unreachable block (ram,0x000a8ac2) */
/* WARNING: Removing unreachable block (ram,0x000a8be4) */
/* WARNING: Removing unreachable block (ram,0x000a8c0a) */
/* WARNING: Removing unreachable block (ram,0x000a8c16) */
/* WARNING: Removing unreachable block (ram,0x000a8bd8) */
/* WARNING: Removing unreachable block (ram,0x000a8c20) */
/* WARNING: Removing unreachable block (ram,0x000a8c2e) */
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
ram:000a89c0  addi -0x20,sp,sp
ram:000a89c4  st.w lp,0x1c[sp]
ram:000a89c8  st.w r26,0x18[sp]
ram:000a89cc  st.w r27,0x14[sp]
ram:000a89d0  st.w r28,0x10[sp]
ram:000a89d4  st.w r29,0xc[sp]
ram:000a89d8  mov 0xed69c,r15
ram:000a89de  movea 0x0,sp,r14
ram:000a89e2  addi 0xa,r15,r13
ram:000a89e6  LAB_ram_000a89e6: ld.b 0x0[r15],r12
ram:000a89ea  st.b r12,0x0[r14]
ram:000a89ee  add 0x1,r15
ram:000a89f0  add 0x1,r14
ram:000a89f2  cmp r15,r13
ram:000a89f4  bne 0x000a89e6
ram:000a89f6  mov 0x0,r27
ram:000a89f8  mov 0x0,r29
ram:000a89fa  mov 0x0,r26
ram:000a89fc  jarl 0x000a88ba,lp
ram:000a8a00  jarl 0x000a8864,lp
ram:000a8a04  ld.bu -0x5bd[r0],r11
ram:000a8a08  andi 0x7,r11,r10
ram:000a8a0c  mov r10,r17
ram:000a8a0e  zxb r17
ram:000a8a10  mov r17,r28
ram:000a8a12  movea -0xe8c,r0,r16
ram:000a8a16  ld.bu 0x0[r16],r15
ram:000a8a1a  andi 0x7f,r15,r15
ram:000a8a1e  st.b r15,0x0[r16]
ram:000a8a22  ld.bu -0x5be[r0],r28
ram:000a8a26  st.b r0,-0x5bd[r0]
ram:000a8a2a  movea -0xe8c,r0,r14
ram:000a8a2e  ld.bu 0x0[r14],r13
ram:000a8a32  andi 0x7f,r13,r13
ram:000a8a36  st.b r13,0x0[r14]
ram:000a8a3a  ld.bu -0x5be[r0],r28
ram:000a8a3e  movea -0xe8c,r0,r12
ram:000a8a42  ld.bu 0x0[r12],r11
ram:000a8a46  andi 0x7f,r11,r11
ram:000a8a4a  st.b r11,0x0[r12]
ram:000a8a4e  ld.bu -0x5be[r0],r28
ram:000a8a52  ld.hu -0xab0[r0],r9
ram:000a8a56  br 0x000a8a8a
ram:000a8a58  LAB_ram_000a8a58: ld.bu -0xe8c[r0],r17
ram:000a8a5c  andi 0x80,r17,r10
ram:000a8a60  cmp r0,r10
ram:000a8a62  be 0x000a8a8a
ram:000a8a64  movea -0xe8c,r0,r16
ram:000a8a68  ld.bu 0x0[r16],r15
ram:000a8a6c  andi 0x7f,r15,r15
ram:000a8a70  st.b r15,0x0[r16]
ram:000a8a74  ld.bu -0x5be[r0],r28
ram:000a8a78  mov r28,r14
ram:000a8a7a  addi -0xff,r14,r0
ram:000a8a7e  bne 0x000a8a8a
ram:000a8a80  add 0x1,r29
ram:000a8a82  zxb r29
ram:000a8a84  mov r29,r13
ram:000a8a86  cmp 0x3,r13
ram:000a8a88  bnc 0x000a8aa0
ram:000a8a8a  LAB_ram_000a8a8a: ld.hu -0xab0[r0],r12
ram:000a8a8e  mov r9,r11
ram:000a8a90  mov r12,r10
ram:000a8a92  sub r11,r10
ram:000a8a94  mov r10,r17
ram:000a8a96  zxh r17
ram:000a8a98  mov r17,r16
ram:000a8a9a  addi -0x32,r16,r0
ram:000a8a9e  bnc 0x000a8a58
ram:000a8aa0  LAB_ram_000a8aa0: ld.bu -0x5bd[r0],r14
ram:000a8aa4  andi 0x7,r14,r15
ram:000a8aa8  cmp r0,r15
ram:000a8aaa  be 0x000a8ab4
ram:000a8aac  mov 0x2,r6
ram:000a8aae  mov 0x0,r7
ram:000a8ab0  jarl 0x000a3f4e,lp
ram:000a8ab4  LAB_ram_000a8ab4: mov 0x2,r6
ram:000a8ab6  mov 0x1,r7
ram:000a8ab8  jarl 0x000a3f4e,lp
ram:000a8abc  mov r29,r13
ram:000a8abe  cmp 0x3,r13
ram:000a8ac0  bnc 0x000a8ad0
ram:000a8ac2  jarl 0x000a8940,lp
ram:000a8ac6  mov r26,r12
ram:000a8ac8  mov r12,r11
ram:000a8aca  zxb r11
ram:000a8acc  jr 0x000a8c2e
ram:000a8ad0  LAB_ram_000a8ad0: mov 0x0,r29
ram:000a8ad2  mov 0x0,r28
ram:000a8ad4  br 0x000a8b0e
ram:000a8ad6  LAB_ram_000a8ad6: mov 0xd,r6
ram:000a8ad8  jarl 0x000a8d7a,lp
ram:000a8adc  andi 0x2,r10,r10
ram:000a8ae0  cmp r0,r10
ram:000a8ae2  bne 0x000a8b0e
ram:000a8ae4  mov r28,r11
ram:000a8ae6  mov r11,r7
ram:000a8ae8  mov 0xa,r6
ram:000a8aea  jarl 0x000a8d08,lp
ram:000a8aee  LAB_ram_000a8aee: ld.bu -0xe8a[r0],r17
ram:000a8af2  andi 0x80,r17,r10
ram:000a8af6  cmp r0,r10
ram:000a8af8  be 0x000a8aee
ram:000a8afa  movea -0xe8a,r0,r16
ram:000a8afe  ld.bu 0x0[r16],r15
ram:000a8b02  andi 0x7f,r15,r15
ram:000a8b06  st.b r15,0x0[r16]
ram:000a8b0a  add 0x1,r29
ram:000a8b0c  zxb r29
ram:000a8b0e  LAB_ram_000a8b0e: mov r29,r14
ram:000a8b10  cmp 0x5,r14
ram:000a8b12  bc 0x000a8ad6
ram:000a8b14  ld.bu -0x5bd[r0],r12
ram:000a8b18  andi 0x7,r12,r13
ram:000a8b1c  cmp r0,r13
ram:000a8b1e  be 0x000a8b28
ram:000a8b20  mov 0x2,r6
ram:000a8b22  mov 0x0,r7
ram:000a8b24  jarl 0x000a3f4e,lp
ram:000a8b28  LAB_ram_000a8b28: mov 0x2,r6
ram:000a8b2a  mov 0x1,r7
ram:000a8b2c  jarl 0x000a3f4e,lp
ram:000a8b30  movea 0x1388,r0,r6
ram:000a8b34  jarl 0x000a8890,lp
ram:000a8b38  mov 0x0,r29
ram:000a8b3a  movea 0x41,r0,r28
ram:000a8b3e  br 0x000a8b78
ram:000a8b40  LAB_ram_000a8b40: mov 0xd,r6
ram:000a8b42  jarl 0x000a8d7a,lp
ram:000a8b46  andi 0x2,r10,r10
ram:000a8b4a  cmp r0,r10
ram:000a8b4c  bne 0x000a8b78
ram:000a8b4e  mov r28,r11
ram:000a8b50  mov r11,r7
ram:000a8b52  mov 0xa,r6
ram:000a8b54  jarl 0x000a8d08,lp
ram:000a8b58  LAB_ram_000a8b58: ld.bu -0xe8a[r0],r17
ram:000a8b5c  andi 0x80,r17,r10
ram:000a8b60  cmp r0,r10
ram:000a8b62  be 0x000a8b58
ram:000a8b64  movea -0xe8a,r0,r16
ram:000a8b68  ld.bu 0x0[r16],r15
ram:000a8b6c  andi 0x7f,r15,r15
ram:000a8b70  st.b r15,0x0[r16]
ram:000a8b74  add 0x1,r29
ram:000a8b76  zxb r29
ram:000a8b78  LAB_ram_000a8b78: mov r29,r14
ram:000a8b7a  cmp 0x1,r14
ram:000a8b7c  bc 0x000a8b40
ram:000a8b7e  ld.bu -0x5bd[r0],r12
ram:000a8b82  andi 0x7,r12,r13
ram:000a8b86  cmp r0,r13
ram:000a8b88  be 0x000a8b92
ram:000a8b8a  mov 0x2,r6
ram:000a8b8c  mov 0x0,r7
ram:000a8b8e  jarl 0x000a3f4e,lp
ram:000a8b92  LAB_ram_000a8b92: mov 0x2,r6
ram:000a8b94  mov 0x1,r7
ram:000a8b96  jarl 0x000a3f4e,lp
ram:000a8b9a  ld.bu -0x5bd[r0],r11
ram:000a8b9e  andi 0x7,r11,r10
ram:000a8ba2  mov r10,r17
ram:000a8ba4  zxb r17
ram:000a8ba6  mov r17,r28
ram:000a8ba8  st.b r0,-0x5bd[r0]
ram:000a8bac  movea -0xe8c,r0,r16
ram:000a8bb0  ld.bu 0x0[r16],r15
ram:000a8bb4  andi 0x7f,r15,r15
ram:000a8bb8  st.b r15,0x0[r16]
ram:000a8bbc  ld.bu -0x5be[r0],r28
ram:000a8bc0  movea -0xe8c,r0,r14
ram:000a8bc4  ld.bu 0x0[r14],r13
ram:000a8bc8  andi 0x7f,r13,r13
ram:000a8bcc  st.b r13,0x0[r14]
ram:000a8bd0  ld.bu -0x5be[r0],r28
ram:000a8bd4  ld.hu -0xab0[r0],r9
ram:000a8bd8  LAB_ram_000a8bd8: ld.bu -0xe8c[r0],r11
ram:000a8bdc  andi 0x80,r11,r12
ram:000a8be0  cmp r0,r12
ram:000a8be2  be 0x000a8bd8
ram:000a8be4  movea -0xe8c,r0,r10
ram:000a8be8  ld.bu 0x0[r10],r17
ram:000a8bec  andi 0x7f,r17,r17
ram:000a8bf0  st.b r17,0x0[r10]
ram:000a8bf4  ld.bu -0x5be[r0],r28
ram:000a8bf8  mov r28,r16
ram:000a8bfa  movea 0x0,sp,r14
ram:000a8bfe  mov r27,r15
ram:000a8c00  add r14,r15
ram:000a8c02  ld.bu 0x0[r15],r13
ram:000a8c06  cmp r13,r16
ram:000a8c08  be 0x000a8c16
ram:000a8c0a  jarl 0x000a8940,lp
ram:000a8c0e  mov r26,r12
ram:000a8c10  mov r12,r11
ram:000a8c12  zxb r11
ram:000a8c14  br 0x000a8c2e
ram:000a8c16  LAB_ram_000a8c16: add 0x1,r27
ram:000a8c18  zxb r27
ram:000a8c1a  mov r27,r11
ram:000a8c1c  cmp 0xa,r11
ram:000a8c1e  bc 0x000a8bd8
ram:000a8c20  jarl 0x000a8764,lp
ram:000a8c24  jarl 0x000a8940,lp
ram:000a8c28  mov r26,r10
ram:000a8c2a  mov r10,r11
ram:000a8c2c  zxb r11
ram:000a8c2e  LAB_ram_000a8c2e: mov r11,r10
ram:000a8c30  ld.w 0x1c[sp],lp
ram:000a8c34  ld.w 0xc[sp],r29
ram:000a8c38  ld.w 0x10[sp],r28
ram:000a8c3c  ld.w 0x14[sp],r27
ram:000a8c40  ld.w 0x18[sp],r26
ram:000a8c44  addi 0x20,sp,sp
ram:000a8c48  jmp [lp]
*/
