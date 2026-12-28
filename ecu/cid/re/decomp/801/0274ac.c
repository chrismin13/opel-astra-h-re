// sig_ls_305_b5 @ ram:000274ac  (292 bytes)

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
  bVar3 = DAT_ram_010d555c & 2;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d5545 & 0x60) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d5503 >> 1;
  raw_ls_305_b5_get(param_2);
  *param_1 = (iVar4 != 0) << 2 | (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:000274ac  addi -0x14,sp,sp
ram:000274b0  st.w lp,0x10[sp]
ram:000274b4  st.w r26,0xc[sp]
ram:000274b8  st.w r27,0x8[sp]
ram:000274bc  st.w r28,0x4[sp]
ram:000274c0  st.w r29,0x0[sp]
ram:000274c4  mov r6,r27
ram:000274c6  mov r7,r26
ram:000274c8  mov 0x0,r29
ram:000274ca  mov r26,r6
ram:000274cc  jarl 0x0001a54c,lp
ram:000274d0  mov r10,r28
ram:000274d2  mov r28,r17
ram:000274d4  cmp 0x1,r17
ram:000274d6  bne 0x000274e2
ram:000274d8  mov r28,r16
ram:000274da  mov r16,r7
ram:000274dc  mov 0x0,r6
ram:000274de  jarl 0x0001a612,lp
ram:000274e2  LAB_ram_000274e2: mov r28,r15
ram:000274e4  cmp r0,r15
ram:000274e6  be 0x000274ec
ram:000274e8  mov 0x1,r10
ram:000274ea  br 0x000274ee
ram:000274ec  LAB_ram_000274ec: mov 0x0,r10
ram:000274ee  LAB_ram_000274ee: mov r29,r14
ram:000274f0  movea 0xfb,r0,r18
ram:000274f4  and r18,r14
ram:000274f6  andi 0x1,r10,r13
ram:000274fa  shl 0x2,r13
ram:000274fc  or r13,r14
ram:000274fe  mov r14,r29
ram:00027500  zxb r29
ram:00027502  mov 0x10d554b,r11
ram:00027508  addi 0x11,r11,r12
ram:0002750c  ld.bu 0x0[r12],r17
ram:00027510  andi 0x2,r17,r10
ram:00027514  cmp r0,r10
ram:00027516  be 0x0002751c
ram:00027518  mov 0x1,r10
ram:0002751a  br 0x0002751e
ram:0002751c  LAB_ram_0002751c: mov 0x0,r10
ram:0002751e  LAB_ram_0002751e: mov r29,r16
ram:00027520  movea 0xfd,r0,r18
ram:00027524  and r18,r16
ram:00027526  andi 0x1,r10,r15
ram:0002752a  shl 0x1,r15
ram:0002752c  or r15,r16
ram:0002752e  mov r16,r29
ram:00027530  zxb r29
ram:00027532  mov 0x1,r15
ram:00027534  movhi 0x10d,r0,r13
ram:00027538  ld.bu 0x5544[r13],r13
ram:0002753c  andi 0x20,r13,r14
ram:00027540  cmp r0,r14
ram:00027542  bne 0x0002755c
ram:00027544  mov 0x10d5544,r11
ram:0002754a  addi 0x1,r11,r12
ram:0002754e  ld.bu 0x0[r12],r17
ram:00027552  andi 0x60,r17,r10
ram:00027556  cmp r0,r10
ram:00027558  bne 0x0002755c
ram:0002755a  mov 0x0,r15
ram:0002755c  LAB_ram_0002755c: cmp r0,r15
ram:0002755e  setfe r10
ram:00027562  mov r29,r16
ram:00027564  movea 0xdf,r0,r18
ram:00027568  and r18,r16
ram:0002756a  andi 0x1,r10,r15
ram:0002756e  shl 0x5,r15
ram:00027570  or r15,r16
ram:00027572  mov r16,r29
ram:00027574  zxb r29
ram:00027576  mov 0x10d54f2,r13
ram:0002757c  addi 0x11,r13,r14
ram:00027580  ld.bu 0x0[r14],r11
ram:00027584  mov r11,r12
ram:00027586  shr 0x1,r12
ram:00027588  mov r12,r10
ram:0002758a  zxb r10
ram:0002758c  andi 0x1,r10,r17
ram:00027590  cmp r0,r17
ram:00027592  setfe r10
ram:00027596  mov r29,r16
ram:00027598  movea 0xfe,r0,r18
ram:0002759c  and r18,r16
ram:0002759e  andi 0x1,r10,r15
ram:000275a2  or r15,r16
ram:000275a4  mov r16,r29
ram:000275a6  zxb r29
ram:000275a8  mov r26,r6
ram:000275aa  jarl 0x0001a54c,lp
ram:000275ae  st.b r29,0x0[r27]
ram:000275b2  mov r27,r11
ram:000275b4  mov r11,r10
ram:000275b6  ld.w 0x10[sp],lp
ram:000275ba  ld.w 0x0[sp],r29
ram:000275be  ld.w 0x4[sp],r28
ram:000275c2  ld.w 0x8[sp],r27
ram:000275c6  ld.w 0xc[sp],r26
ram:000275ca  addi 0x14,sp,sp
ram:000275ce  jmp [lp]
*/
