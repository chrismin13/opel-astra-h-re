// dpid_13_display_power @ ram:00044200  (344 bytes)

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
  iVar3 = FUN_ram_00042984();
  uStack_12 = *(undefined2 *)(iVar3 + 0x130);
  FUN_ram_000441d4(&uStack_12);
  iVar3 = FUN_ram_00042984();
  if (*(char *)(iVar3 + 0xb4) != '\0') {
    uVar4 = FUN_ram_00042984();
    iVar3 = FUN_ram_00043cd4(uVar4,2,&uStack_13);
    bVar5 = iVar3 == 0;
  }
  uVar1 = 0;
  *param_1 = DAT_ram_010089c5;
  iVar3 = FUN_ram_00042984();
  if (*(char *)(iVar3 + 0xb4) == '\0') {
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    iVar3 = FUN_ram_00042984();
    uVar1 = FUN_ram_000482e0(iVar3 + 0x90);
    param_1[1] = DAT_ram_010089c3;
    param_1[2] = DAT_ram_010089c4;
  }
  param_1[3] = (char)uStack_12;
  param_1[4] = (char)((ushort)uStack_12 >> 8);
  iVar3 = FUN_ram_00042984();
  param_1[5] = *(undefined1 *)(iVar3 + 0x138);
  param_1[6] = uVar1;
  if (bVar5) {
    bVar2 = 0x40;
  }
  else {
    bVar2 = 0;
  }
  param_1[6] = param_1[6] | bVar2;
  if (DAT_ram_010089c6 == '\0') {
    bVar2 = 0;
  }
  else {
    bVar2 = 0x80;
  }
  param_1[6] = param_1[6] | bVar2;
  return;
}


/* ---- disassembly ----
ram:00044200  addi -0x14,sp,sp
ram:00044204  st.w lp,0x10[sp]
ram:00044208  st.w r27,0xc[sp]
ram:0004420c  st.w r28,0x8[sp]
ram:00044210  st.w r29,0x4[sp]
ram:00044214  mov r6,r29
ram:00044216  mov 0x0,r28
ram:00044218  jarl 0x00042984,lp
ram:0004421c  movea 0x128,r10,r16
ram:00044220  addi 0x8,r16,r17
ram:00044224  ld.h 0x0[r17],r15
ram:00044228  mov r15,r14
ram:0004422a  sxh r14
ram:0004422c  mov r14,r10
ram:0004422e  st.h r10,0x2[sp]
ram:00044232  movea 0x2,sp,r6
ram:00044236  jarl 0x000441d4,lp
ram:0004423a  jarl 0x00042984,lp
ram:0004423e  ld.bu 0xb4[r10],r10
ram:00044242  cmp r0,r10
ram:00044244  be 0x0004425e
ram:00044246  jarl 0x00042984,lp
ram:0004424a  mov r10,r6
ram:0004424c  mov 0x2,r7
ram:0004424e  movea 0x1,sp,r8
ram:00044252  jarl 0x00043cd4,lp
ram:00044256  cmp r0,r10
ram:00044258  setfe r10
ram:0004425c  mov r10,r28
ram:0004425e  LAB_ram_0004425e: mov 0x0,r27
ram:00044260  movhi 0x101,r0,r13
ram:00044264  ld.bu -0x763b[r13],r13
ram:00044268  st.b r13,0x0[r29]
ram:0004426c  jarl 0x00042984,lp
ram:00044270  ld.bu 0xb4[r10],r10
ram:00044274  cmp r0,r10
ram:00044276  be 0x000442a8
ram:00044278  jarl 0x00042984,lp
ram:0004427c  movea 0x90,r10,r6
ram:00044280  jarl 0x000482e0,lp
ram:00044284  mov r10,r27
ram:00044286  addi 0x1,r29,r12
ram:0004428a  movhi 0x101,r0,r11
ram:0004428e  ld.bu -0x763d[r11],r11
ram:00044292  st.b r11,0x0[r12]
ram:00044296  addi 0x2,r29,r10
ram:0004429a  movhi 0x101,r0,r17
ram:0004429e  ld.bu -0x763c[r17],r17
ram:000442a2  st.b r17,0x0[r10]
ram:000442a6  br 0x000442b8
ram:000442a8  LAB_ram_000442a8: addi 0x1,r29,r16
ram:000442ac  st.b r0,0x0[r16]
ram:000442b0  addi 0x2,r29,r15
ram:000442b4  st.b r0,0x0[r15]
ram:000442b8  LAB_ram_000442b8: addi 0x3,r29,r14
ram:000442bc  ld.h 0x2[sp],r13
ram:000442c0  andi 0xff,r13,r12
ram:000442c4  mov r12,r11
ram:000442c6  zxb r11
ram:000442c8  st.b r11,0x0[r14]
ram:000442cc  addi 0x4,r29,r10
ram:000442d0  ld.h 0x2[sp],r17
ram:000442d4  mov r17,r16
ram:000442d6  sar 0x8,r16
ram:000442d8  andi 0xff,r16,r15
ram:000442dc  mov r15,r14
ram:000442de  zxb r14
ram:000442e0  st.b r14,0x0[r10]
ram:000442e4  jarl 0x00042984,lp
ram:000442e8  addi 0x5,r29,r13
ram:000442ec  ld.bu 0x138[r10],r12
ram:000442f0  st.b r12,0x0[r13]
ram:000442f4  addi 0x6,r29,r11
ram:000442f8  mov r27,r10
ram:000442fa  zxb r10
ram:000442fc  st.b r10,0x0[r11]
ram:00044300  mov r28,r17
ram:00044302  cmp r0,r17
ram:00044304  be 0x0004430c
ram:00044306  movea 0x40,r0,r10
ram:0004430a  br 0x0004430e
ram:0004430c  LAB_ram_0004430c: mov 0x0,r10
ram:0004430e  LAB_ram_0004430e: mov r10,r16
ram:00044310  addi 0x6,r29,r15
ram:00044314  ld.bu 0x0[r15],r14
ram:00044318  or r16,r14
ram:0004431a  st.b r14,0x0[r15]
ram:0004431e  movhi 0x101,r0,r13
ram:00044322  ld.bu -0x763a[r13],r13
ram:00044326  cmp r0,r13
ram:00044328  be 0x00044330
ram:0004432a  movea 0x80,r0,r10
ram:0004432e  br 0x00044332
ram:00044330  LAB_ram_00044330: mov 0x0,r10
ram:00044332  LAB_ram_00044332: mov r10,r12
ram:00044334  addi 0x6,r29,r11
ram:00044338  ld.bu 0x0[r11],r10
ram:0004433c  or r12,r10
ram:0004433e  st.b r10,0x0[r11]
ram:00044342  ld.w 0x10[sp],lp
ram:00044346  ld.w 0x4[sp],r29
ram:0004434a  ld.w 0x8[sp],r28
ram:0004434e  ld.w 0xc[sp],r27
ram:00044352  addi 0x14,sp,sp
ram:00044356  jmp [lp]
*/
