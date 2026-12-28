// FUN_ram_000aa9de @ ram:000aa9de  (650 bytes)

/* WARNING: Removing unreachable block (ram,0x000aaaca) */
/* WARNING: Removing unreachable block (ram,0x000aaa82) */
/* WARNING: Removing unreachable block (ram,0x000aaa9e) */
/* WARNING: Removing unreachable block (ram,0x000aaabe) */
/* WARNING: Removing unreachable block (ram,0x000aaad2) */
/* WARNING: Removing unreachable block (ram,0x000aaaee) */
/* WARNING: Removing unreachable block (ram,0x000aab2c) */
/* WARNING: Removing unreachable block (ram,0x000aaaf4) */
/* WARNING: Removing unreachable block (ram,0x000aab02) */
/* WARNING: Removing unreachable block (ram,0x000aab0c) */
/* WARNING: Removing unreachable block (ram,0x000aab18) */
/* WARNING: Removing unreachable block (ram,0x000aab32) */
/* WARNING: Removing unreachable block (ram,0x000aab3e) */
/* WARNING: Removing unreachable block (ram,0x000aab46) */
/* WARNING: Removing unreachable block (ram,0x000aab96) */
/* WARNING: Removing unreachable block (ram,0x000aab5e) */
/* WARNING: Removing unreachable block (ram,0x000aab6c) */
/* WARNING: Removing unreachable block (ram,0x000aab76) */
/* WARNING: Removing unreachable block (ram,0x000aab82) */
/* WARNING: Removing unreachable block (ram,0x000aab9c) */
/* WARNING: Removing unreachable block (ram,0x000aaba8) */
/* WARNING: Removing unreachable block (ram,0x000aabb0) */
/* WARNING: Removing unreachable block (ram,0x000aaae0) */
/* WARNING: Removing unreachable block (ram,0x000aac02) */
/* WARNING: Removing unreachable block (ram,0x000aac28) */
/* WARNING: Removing unreachable block (ram,0x000aac34) */
/* WARNING: Removing unreachable block (ram,0x000aabf6) */
/* WARNING: Removing unreachable block (ram,0x000aac3e) */
/* WARNING: Removing unreachable block (ram,0x000aac4c) */

void FUN_ram_000aa9de(void)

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
  FUN_ram_000aa8c8();
  FUN_ram_000aa872();
  do {
  } while( true );
}


/* ---- disassembly ----
ram:000aa9de  addi -0x20,sp,sp
ram:000aa9e2  st.w lp,0x1c[sp]
ram:000aa9e6  st.w r26,0x18[sp]
ram:000aa9ea  st.w r27,0x14[sp]
ram:000aa9ee  st.w r28,0x10[sp]
ram:000aa9f2  st.w r29,0xc[sp]
ram:000aa9f6  mov 0xf1e0c,r15
ram:000aa9fc  movea 0x0,sp,r14
ram:000aaa00  addi 0xa,r15,r13
ram:000aaa04  LAB_ram_000aaa04: ld.b 0x0[r15],r12
ram:000aaa08  st.b r12,0x0[r14]
ram:000aaa0c  add 0x1,r15
ram:000aaa0e  add 0x1,r14
ram:000aaa10  cmp r15,r13
ram:000aaa12  bne 0x000aaa04
ram:000aaa14  mov 0x0,r27
ram:000aaa16  mov 0x0,r29
ram:000aaa18  mov 0x0,r26
ram:000aaa1a  jarl 0x000aa8c8,lp
ram:000aaa1e  jarl 0x000aa872,lp
ram:000aaa22  ld.bu -0x5bd[r0],r11
ram:000aaa26  andi 0x7,r11,r10
ram:000aaa2a  mov r10,r17
ram:000aaa2c  zxb r17
ram:000aaa2e  mov r17,r28
ram:000aaa30  movea -0xe8c,r0,r16
ram:000aaa34  ld.bu 0x0[r16],r15
ram:000aaa38  andi 0x7f,r15,r15
ram:000aaa3c  st.b r15,0x0[r16]
ram:000aaa40  ld.bu -0x5be[r0],r28
ram:000aaa44  st.b r0,-0x5bd[r0]
ram:000aaa48  movea -0xe8c,r0,r14
ram:000aaa4c  ld.bu 0x0[r14],r13
ram:000aaa50  andi 0x7f,r13,r13
ram:000aaa54  st.b r13,0x0[r14]
ram:000aaa58  ld.bu -0x5be[r0],r28
ram:000aaa5c  movea -0xe8c,r0,r12
ram:000aaa60  ld.bu 0x0[r12],r11
ram:000aaa64  andi 0x7f,r11,r11
ram:000aaa68  st.b r11,0x0[r12]
ram:000aaa6c  ld.bu -0x5be[r0],r28
ram:000aaa70  ld.hu -0xab0[r0],r9
ram:000aaa74  br 0x000aaaa8
ram:000aaa76  LAB_ram_000aaa76: ld.bu -0xe8c[r0],r17
ram:000aaa7a  andi 0x80,r17,r10
ram:000aaa7e  cmp r0,r10
ram:000aaa80  be 0x000aaaa8
ram:000aaa82  movea -0xe8c,r0,r16
ram:000aaa86  ld.bu 0x0[r16],r15
ram:000aaa8a  andi 0x7f,r15,r15
ram:000aaa8e  st.b r15,0x0[r16]
ram:000aaa92  ld.bu -0x5be[r0],r28
ram:000aaa96  mov r28,r14
ram:000aaa98  addi -0xff,r14,r0
ram:000aaa9c  bne 0x000aaaa8
ram:000aaa9e  add 0x1,r29
ram:000aaaa0  zxb r29
ram:000aaaa2  mov r29,r13
ram:000aaaa4  cmp 0x3,r13
ram:000aaaa6  bnc 0x000aaabe
ram:000aaaa8  LAB_ram_000aaaa8: ld.hu -0xab0[r0],r12
ram:000aaaac  mov r9,r11
ram:000aaaae  mov r12,r10
ram:000aaab0  sub r11,r10
ram:000aaab2  mov r10,r17
ram:000aaab4  zxh r17
ram:000aaab6  mov r17,r16
ram:000aaab8  addi -0x32,r16,r0
ram:000aaabc  bnc 0x000aaa76
ram:000aaabe  LAB_ram_000aaabe: ld.bu -0x5bd[r0],r14
ram:000aaac2  andi 0x7,r14,r15
ram:000aaac6  cmp r0,r15
ram:000aaac8  be 0x000aaad2
ram:000aaaca  mov 0x2,r6
ram:000aaacc  mov 0x0,r7
ram:000aaace  jarl 0x000a5c16,lp
ram:000aaad2  LAB_ram_000aaad2: mov 0x2,r6
ram:000aaad4  mov 0x1,r7
ram:000aaad6  jarl 0x000a5c16,lp
ram:000aaada  mov r29,r13
ram:000aaadc  cmp 0x3,r13
ram:000aaade  bnc 0x000aaaee
ram:000aaae0  jarl 0x000aa956,lp
ram:000aaae4  mov r26,r12
ram:000aaae6  mov r12,r11
ram:000aaae8  zxb r11
ram:000aaaea  jr 0x000aac4c
ram:000aaaee  LAB_ram_000aaaee: mov 0x0,r29
ram:000aaaf0  mov 0x0,r28
ram:000aaaf2  br 0x000aab2c
ram:000aaaf4  LAB_ram_000aaaf4: mov 0xd,r6
ram:000aaaf6  jarl 0x000aad98,lp
ram:000aaafa  andi 0x2,r10,r10
ram:000aaafe  cmp r0,r10
ram:000aab00  bne 0x000aab2c
ram:000aab02  mov r28,r11
ram:000aab04  mov r11,r7
ram:000aab06  mov 0xa,r6
ram:000aab08  jarl 0x000aad26,lp
ram:000aab0c  LAB_ram_000aab0c: ld.bu -0xe8a[r0],r17
ram:000aab10  andi 0x80,r17,r10
ram:000aab14  cmp r0,r10
ram:000aab16  be 0x000aab0c
ram:000aab18  movea -0xe8a,r0,r16
ram:000aab1c  ld.bu 0x0[r16],r15
ram:000aab20  andi 0x7f,r15,r15
ram:000aab24  st.b r15,0x0[r16]
ram:000aab28  add 0x1,r29
ram:000aab2a  zxb r29
ram:000aab2c  LAB_ram_000aab2c: mov r29,r14
ram:000aab2e  cmp 0x5,r14
ram:000aab30  bc 0x000aaaf4
ram:000aab32  ld.bu -0x5bd[r0],r12
ram:000aab36  andi 0x7,r12,r13
ram:000aab3a  cmp r0,r13
ram:000aab3c  be 0x000aab46
ram:000aab3e  mov 0x2,r6
ram:000aab40  mov 0x0,r7
ram:000aab42  jarl 0x000a5c16,lp
ram:000aab46  LAB_ram_000aab46: mov 0x2,r6
ram:000aab48  mov 0x1,r7
ram:000aab4a  jarl 0x000a5c16,lp
ram:000aab4e  movea 0x1388,r0,r6
ram:000aab52  jarl 0x000aa89e,lp
ram:000aab56  mov 0x0,r29
ram:000aab58  movea 0x41,r0,r28
ram:000aab5c  br 0x000aab96
ram:000aab5e  LAB_ram_000aab5e: mov 0xd,r6
ram:000aab60  jarl 0x000aad98,lp
ram:000aab64  andi 0x2,r10,r10
ram:000aab68  cmp r0,r10
ram:000aab6a  bne 0x000aab96
ram:000aab6c  mov r28,r11
ram:000aab6e  mov r11,r7
ram:000aab70  mov 0xa,r6
ram:000aab72  jarl 0x000aad26,lp
ram:000aab76  LAB_ram_000aab76: ld.bu -0xe8a[r0],r17
ram:000aab7a  andi 0x80,r17,r10
ram:000aab7e  cmp r0,r10
ram:000aab80  be 0x000aab76
ram:000aab82  movea -0xe8a,r0,r16
ram:000aab86  ld.bu 0x0[r16],r15
ram:000aab8a  andi 0x7f,r15,r15
ram:000aab8e  st.b r15,0x0[r16]
ram:000aab92  add 0x1,r29
ram:000aab94  zxb r29
ram:000aab96  LAB_ram_000aab96: mov r29,r14
ram:000aab98  cmp 0x1,r14
ram:000aab9a  bc 0x000aab5e
ram:000aab9c  ld.bu -0x5bd[r0],r12
ram:000aaba0  andi 0x7,r12,r13
ram:000aaba4  cmp r0,r13
ram:000aaba6  be 0x000aabb0
ram:000aaba8  mov 0x2,r6
ram:000aabaa  mov 0x0,r7
ram:000aabac  jarl 0x000a5c16,lp
ram:000aabb0  LAB_ram_000aabb0: mov 0x2,r6
ram:000aabb2  mov 0x1,r7
ram:000aabb4  jarl 0x000a5c16,lp
ram:000aabb8  ld.bu -0x5bd[r0],r11
ram:000aabbc  andi 0x7,r11,r10
ram:000aabc0  mov r10,r17
ram:000aabc2  zxb r17
ram:000aabc4  mov r17,r28
ram:000aabc6  st.b r0,-0x5bd[r0]
ram:000aabca  movea -0xe8c,r0,r16
ram:000aabce  ld.bu 0x0[r16],r15
ram:000aabd2  andi 0x7f,r15,r15
ram:000aabd6  st.b r15,0x0[r16]
ram:000aabda  ld.bu -0x5be[r0],r28
ram:000aabde  movea -0xe8c,r0,r14
ram:000aabe2  ld.bu 0x0[r14],r13
ram:000aabe6  andi 0x7f,r13,r13
ram:000aabea  st.b r13,0x0[r14]
ram:000aabee  ld.bu -0x5be[r0],r28
ram:000aabf2  ld.hu -0xab0[r0],r9
ram:000aabf6  LAB_ram_000aabf6: ld.bu -0xe8c[r0],r11
ram:000aabfa  andi 0x80,r11,r12
ram:000aabfe  cmp r0,r12
ram:000aac00  be 0x000aabf6
ram:000aac02  movea -0xe8c,r0,r10
ram:000aac06  ld.bu 0x0[r10],r17
ram:000aac0a  andi 0x7f,r17,r17
ram:000aac0e  st.b r17,0x0[r10]
ram:000aac12  ld.bu -0x5be[r0],r28
ram:000aac16  mov r28,r16
ram:000aac18  movea 0x0,sp,r14
ram:000aac1c  mov r27,r15
ram:000aac1e  add r14,r15
ram:000aac20  ld.bu 0x0[r15],r13
ram:000aac24  cmp r13,r16
ram:000aac26  be 0x000aac34
ram:000aac28  jarl 0x000aa956,lp
ram:000aac2c  mov r26,r12
ram:000aac2e  mov r12,r11
ram:000aac30  zxb r11
ram:000aac32  br 0x000aac4c
ram:000aac34  LAB_ram_000aac34: add 0x1,r27
ram:000aac36  zxb r27
ram:000aac38  mov r27,r11
ram:000aac3a  cmp 0xa,r11
ram:000aac3c  bc 0x000aabf6
ram:000aac3e  jarl 0x000aa772,lp
ram:000aac42  jarl 0x000aa956,lp
ram:000aac46  mov r26,r10
ram:000aac48  mov r10,r11
ram:000aac4a  zxb r11
ram:000aac4c  LAB_ram_000aac4c: mov r11,r10
ram:000aac4e  ld.w 0x1c[sp],lp
ram:000aac52  ld.w 0xc[sp],r29
ram:000aac56  ld.w 0x10[sp],r28
ram:000aac5a  ld.w 0x14[sp],r27
ram:000aac5e  ld.w 0x18[sp],r26
ram:000aac62  addi 0x20,sp,sp
ram:000aac66  jmp [lp]
*/
