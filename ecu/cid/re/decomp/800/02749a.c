// sig_ls_305_b5 @ ram:0002749a  (292 bytes)

/* Reads LS 305 byte 5 with its validity bit; status 0 = good */

byte * sig_ls_305_b5(byte *param_1,undefined4 param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  
  iVar4 = raw_ls_305_b5_get(param_2);
  if (iVar4 == 1) {
    raw_ls_305_b5_set(0,1);
  }
  bVar3 = DAT_ram_010d4c34 & 2;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d4c1d & 0x60) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d4bdb >> 1;
  raw_ls_305_b5_get(param_2);
  *param_1 = (iVar4 != 0) << 2 | (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002749a  addi -0x14,sp,sp
ram:0002749e  st.w lp,0x10[sp]
ram:000274a2  st.w r26,0xc[sp]
ram:000274a6  st.w r27,0x8[sp]
ram:000274aa  st.w r28,0x4[sp]
ram:000274ae  st.w r29,0x0[sp]
ram:000274b2  mov r6,r27
ram:000274b4  mov r7,r26
ram:000274b6  mov 0x0,r29
ram:000274b8  mov r26,r6
ram:000274ba  jarl 0x0001a54c,lp
ram:000274be  mov r10,r28
ram:000274c0  mov r28,r17
ram:000274c2  cmp 0x1,r17
ram:000274c4  bne 0x000274d0
ram:000274c6  mov r28,r16
ram:000274c8  mov r16,r7
ram:000274ca  mov 0x0,r6
ram:000274cc  jarl 0x0001a612,lp
ram:000274d0  LAB_ram_000274d0: mov r28,r15
ram:000274d2  cmp r0,r15
ram:000274d4  be 0x000274da
ram:000274d6  mov 0x1,r10
ram:000274d8  br 0x000274dc
ram:000274da  LAB_ram_000274da: mov 0x0,r10
ram:000274dc  LAB_ram_000274dc: mov r29,r14
ram:000274de  movea 0xfb,r0,r18
ram:000274e2  and r18,r14
ram:000274e4  andi 0x1,r10,r13
ram:000274e8  shl 0x2,r13
ram:000274ea  or r13,r14
ram:000274ec  mov r14,r29
ram:000274ee  zxb r29
ram:000274f0  mov 0x10d4c23,r11
ram:000274f6  addi 0x11,r11,r12
ram:000274fa  ld.bu 0x0[r12],r17
ram:000274fe  andi 0x2,r17,r10
ram:00027502  cmp r0,r10
ram:00027504  be 0x0002750a
ram:00027506  mov 0x1,r10
ram:00027508  br 0x0002750c
ram:0002750a  LAB_ram_0002750a: mov 0x0,r10
ram:0002750c  LAB_ram_0002750c: mov r29,r16
ram:0002750e  movea 0xfd,r0,r18
ram:00027512  and r18,r16
ram:00027514  andi 0x1,r10,r15
ram:00027518  shl 0x1,r15
ram:0002751a  or r15,r16
ram:0002751c  mov r16,r29
ram:0002751e  zxb r29
ram:00027520  mov 0x1,r15
ram:00027522  movhi 0x10d,r0,r13
ram:00027526  ld.bu 0x4c1c[r13],r13
ram:0002752a  andi 0x20,r13,r14
ram:0002752e  cmp r0,r14
ram:00027530  bne 0x0002754a
ram:00027532  mov 0x10d4c1c,r11
ram:00027538  addi 0x1,r11,r12
ram:0002753c  ld.bu 0x0[r12],r17
ram:00027540  andi 0x60,r17,r10
ram:00027544  cmp r0,r10
ram:00027546  bne 0x0002754a
ram:00027548  mov 0x0,r15
ram:0002754a  LAB_ram_0002754a: cmp r0,r15
ram:0002754c  setfe r10
ram:00027550  mov r29,r16
ram:00027552  movea 0xdf,r0,r18
ram:00027556  and r18,r16
ram:00027558  andi 0x1,r10,r15
ram:0002755c  shl 0x5,r15
ram:0002755e  or r15,r16
ram:00027560  mov r16,r29
ram:00027562  zxb r29
ram:00027564  mov 0x10d4bca,r13
ram:0002756a  addi 0x11,r13,r14
ram:0002756e  ld.bu 0x0[r14],r11
ram:00027572  mov r11,r12
ram:00027574  shr 0x1,r12
ram:00027576  mov r12,r10
ram:00027578  zxb r10
ram:0002757a  andi 0x1,r10,r17
ram:0002757e  cmp r0,r17
ram:00027580  setfe r10
ram:00027584  mov r29,r16
ram:00027586  movea 0xfe,r0,r18
ram:0002758a  and r18,r16
ram:0002758c  andi 0x1,r10,r15
ram:00027590  or r15,r16
ram:00027592  mov r16,r29
ram:00027594  zxb r29
ram:00027596  mov r26,r6
ram:00027598  jarl 0x0001a54c,lp
ram:0002759c  st.b r29,0x0[r27]
ram:000275a0  mov r27,r11
ram:000275a2  mov r11,r10
ram:000275a4  ld.w 0x10[sp],lp
ram:000275a8  ld.w 0x0[sp],r29
ram:000275ac  ld.w 0x4[sp],r28
ram:000275b0  ld.w 0x8[sp],r27
ram:000275b4  ld.w 0xc[sp],r26
ram:000275b8  addi 0x14,sp,sp
ram:000275bc  jmp [lp]
*/
