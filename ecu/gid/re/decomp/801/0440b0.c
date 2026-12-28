// dpid_13_display_power @ ram:000440b0  (344 bytes)

/* DPID 13 builder */

void dpid_13_display_power(undefined1 *param_1)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined1 uStack_13;
  undefined2 uStack_12;
  
  bVar5 = false;
  iVar3 = FUN_ram_00042782();
  uStack_12 = *(undefined2 *)(iVar3 + 0x134);
  FUN_ram_00044084(&uStack_12);
  iVar3 = FUN_ram_00042782();
  if (*(char *)(iVar3 + 0xb8) != '\0') {
    uVar4 = FUN_ram_00042782();
    iVar3 = FUN_ram_00043b84(uVar4,2,&uStack_13);
    bVar5 = iVar3 == 0;
  }
  uVar1 = 0;
  *param_1 = DAT_ram_010089c9;
  iVar3 = FUN_ram_00042782();
  if (*(char *)(iVar3 + 0xb8) == '\0') {
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    iVar3 = FUN_ram_00042782();
    uVar1 = FUN_ram_000482d6(iVar3 + 0x90);
    param_1[1] = DAT_ram_010089c7;
    param_1[2] = DAT_ram_010089c8;
  }
  param_1[3] = (char)uStack_12;
  param_1[4] = (char)((ushort)uStack_12 >> 8);
  iVar3 = FUN_ram_00042782();
  param_1[5] = *(undefined1 *)(iVar3 + 0x13c);
  param_1[6] = uVar1;
  if (bVar5) {
    bVar2 = 0x40;
  }
  else {
    bVar2 = 0;
  }
  param_1[6] = param_1[6] | bVar2;
  if (DAT_ram_010089ca == '\0') {
    bVar2 = 0;
  }
  else {
    bVar2 = 0x80;
  }
  param_1[6] = param_1[6] | bVar2;
  return;
}


/* ---- disassembly ----
ram:000440b0  addi -0x14,sp,sp
ram:000440b4  st.w lp,0x10[sp]
ram:000440b8  st.w r27,0xc[sp]
ram:000440bc  st.w r28,0x8[sp]
ram:000440c0  st.w r29,0x4[sp]
ram:000440c4  mov r6,r29
ram:000440c6  mov 0x0,r28
ram:000440c8  jarl 0x00042782,lp
ram:000440cc  movea 0x12c,r10,r16
ram:000440d0  addi 0x8,r16,r17
ram:000440d4  ld.h 0x0[r17],r15
ram:000440d8  mov r15,r14
ram:000440da  sxh r14
ram:000440dc  mov r14,r10
ram:000440de  st.h r10,0x2[sp]
ram:000440e2  movea 0x2,sp,r6
ram:000440e6  jarl 0x00044084,lp
ram:000440ea  jarl 0x00042782,lp
ram:000440ee  ld.bu 0xb8[r10],r10
ram:000440f2  cmp r0,r10
ram:000440f4  be 0x0004410e
ram:000440f6  jarl 0x00042782,lp
ram:000440fa  mov r10,r6
ram:000440fc  mov 0x2,r7
ram:000440fe  movea 0x1,sp,r8
ram:00044102  jarl 0x00043b84,lp
ram:00044106  cmp r0,r10
ram:00044108  setfe r10
ram:0004410c  mov r10,r28
ram:0004410e  LAB_ram_0004410e: mov 0x0,r27
ram:00044110  movhi 0x101,r0,r13
ram:00044114  ld.bu -0x7637[r13],r13
ram:00044118  st.b r13,0x0[r29]
ram:0004411c  jarl 0x00042782,lp
ram:00044120  ld.bu 0xb8[r10],r10
ram:00044124  cmp r0,r10
ram:00044126  be 0x00044158
ram:00044128  jarl 0x00042782,lp
ram:0004412c  movea 0x90,r10,r6
ram:00044130  jarl 0x000482d6,lp
ram:00044134  mov r10,r27
ram:00044136  addi 0x1,r29,r12
ram:0004413a  movhi 0x101,r0,r11
ram:0004413e  ld.bu -0x7639[r11],r11
ram:00044142  st.b r11,0x0[r12]
ram:00044146  addi 0x2,r29,r10
ram:0004414a  movhi 0x101,r0,r17
ram:0004414e  ld.bu -0x7638[r17],r17
ram:00044152  st.b r17,0x0[r10]
ram:00044156  br 0x00044168
ram:00044158  LAB_ram_00044158: addi 0x1,r29,r16
ram:0004415c  st.b r0,0x0[r16]
ram:00044160  addi 0x2,r29,r15
ram:00044164  st.b r0,0x0[r15]
ram:00044168  LAB_ram_00044168: addi 0x3,r29,r14
ram:0004416c  ld.h 0x2[sp],r13
ram:00044170  andi 0xff,r13,r12
ram:00044174  mov r12,r11
ram:00044176  zxb r11
ram:00044178  st.b r11,0x0[r14]
ram:0004417c  addi 0x4,r29,r10
ram:00044180  ld.h 0x2[sp],r17
ram:00044184  mov r17,r16
ram:00044186  sar 0x8,r16
ram:00044188  andi 0xff,r16,r15
ram:0004418c  mov r15,r14
ram:0004418e  zxb r14
ram:00044190  st.b r14,0x0[r10]
ram:00044194  jarl 0x00042782,lp
ram:00044198  addi 0x5,r29,r13
ram:0004419c  ld.bu 0x13c[r10],r12
ram:000441a0  st.b r12,0x0[r13]
ram:000441a4  addi 0x6,r29,r11
ram:000441a8  mov r27,r10
ram:000441aa  zxb r10
ram:000441ac  st.b r10,0x0[r11]
ram:000441b0  mov r28,r17
ram:000441b2  cmp r0,r17
ram:000441b4  be 0x000441bc
ram:000441b6  movea 0x40,r0,r10
ram:000441ba  br 0x000441be
ram:000441bc  LAB_ram_000441bc: mov 0x0,r10
ram:000441be  LAB_ram_000441be: mov r10,r16
ram:000441c0  addi 0x6,r29,r15
ram:000441c4  ld.bu 0x0[r15],r14
ram:000441c8  or r16,r14
ram:000441ca  st.b r14,0x0[r15]
ram:000441ce  movhi 0x101,r0,r13
ram:000441d2  ld.bu -0x7636[r13],r13
ram:000441d6  cmp r0,r13
ram:000441d8  be 0x000441e0
ram:000441da  movea 0x80,r0,r10
ram:000441de  br 0x000441e2
ram:000441e0  LAB_ram_000441e0: mov 0x0,r10
ram:000441e2  LAB_ram_000441e2: mov r10,r12
ram:000441e4  addi 0x6,r29,r11
ram:000441e8  ld.bu 0x0[r11],r10
ram:000441ec  or r12,r10
ram:000441ee  st.b r10,0x0[r11]
ram:000441f2  ld.w 0x10[sp],lp
ram:000441f6  ld.w 0x4[sp],r29
ram:000441fa  ld.w 0x8[sp],r28
ram:000441fe  ld.w 0xc[sp],r27
ram:00044202  addi 0x14,sp,sp
ram:00044206  jmp [lp]
*/
