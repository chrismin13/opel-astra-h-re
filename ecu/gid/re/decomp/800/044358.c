// dpid_14_lcd_temps @ ram:00044358  (462 bytes)

/* DPID 14 builder */

void dpid_14_lcd_temps(undefined1 *param_1)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  undefined1 uStack_1b;
  short sStack_1a;
  short sStack_18;
  undefined2 uStack_16;
  
  bVar6 = false;
  bVar7 = false;
  bVar1 = false;
  iVar3 = FUN_ram_00042984();
  sStack_1a = *(short *)(iVar3 + 0x128);
  iVar3 = FUN_ram_00042984();
  sStack_18 = *(short *)(iVar3 + 0x12a);
  uVar4 = FUN_ram_00042984();
  uStack_16 = FUN_ram_00043d7e(uVar4);
  iVar3 = FUN_ram_00042984();
  if (*(char *)(iVar3 + 0xb4) != '\0') {
    uVar4 = FUN_ram_00042984();
    iVar3 = FUN_ram_00043cd4(uVar4,0,&uStack_1b);
    bVar6 = iVar3 == 0;
    uVar4 = FUN_ram_00042984();
    iVar3 = FUN_ram_00043cd4(uVar4,1,&uStack_1b);
    bVar7 = iVar3 == 0;
    if (((bVar6) && (bVar7)) &&
       (uVar5 = (int)sStack_1a - (int)sStack_18 >> 0x1f,
       (int)(((int)sStack_1a - (int)sStack_18 ^ uVar5) - uVar5) < 0xbb9)) {
      bVar1 = true;
    }
  }
  FUN_ram_000441b0(&sStack_1a);
  FUN_ram_000441b0(&sStack_18);
  FUN_ram_000441b0(&uStack_16);
  *param_1 = (char)sStack_1a;
  param_1[1] = (char)((ushort)sStack_1a >> 8);
  param_1[2] = (char)sStack_18;
  param_1[3] = (char)((ushort)sStack_18 >> 8);
  param_1[4] = (char)uStack_16;
  param_1[5] = (char)((ushort)uStack_16 >> 8);
  param_1[6] = 0;
  param_1[6] = param_1[6] | bVar6;
  if (bVar7) {
    bVar2 = 2;
  }
  else {
    bVar2 = 0;
  }
  param_1[6] = param_1[6] | bVar2;
  if (bVar1) {
    bVar2 = 4;
  }
  else {
    bVar2 = 0;
  }
  param_1[6] = param_1[6] | bVar2;
  return;
}


/* ---- disassembly ----
ram:00044358  addi -0x1c,sp,sp
ram:0004435c  st.w lp,0x18[sp]
ram:00044360  st.w r26,0x14[sp]
ram:00044364  st.w r27,0x10[sp]
ram:00044368  st.w r28,0xc[sp]
ram:0004436c  st.w r29,0x8[sp]
ram:00044370  mov r6,r29
ram:00044372  mov 0x0,r28
ram:00044374  mov 0x0,r27
ram:00044376  mov 0x0,r26
ram:00044378  jarl 0x00042984,lp
ram:0004437c  ld.h 0x128[r10],r17
ram:00044380  mov r17,r16
ram:00044382  sxh r16
ram:00044384  mov r16,r10
ram:00044386  st.h r10,0x2[sp]
ram:0004438a  jarl 0x00042984,lp
ram:0004438e  movea 0x128,r10,r14
ram:00044392  addi 0x2,r14,r15
ram:00044396  ld.h 0x0[r15],r13
ram:0004439a  mov r13,r12
ram:0004439c  sxh r12
ram:0004439e  mov r12,r10
ram:000443a0  st.h r10,0x4[sp]
ram:000443a4  jarl 0x00042984,lp
ram:000443a8  mov r10,r6
ram:000443aa  jarl 0x00043d7e,lp
ram:000443ae  st.h r10,0x6[sp]
ram:000443b2  jarl 0x00042984,lp
ram:000443b6  ld.bu 0xb4[r10],r10
ram:000443ba  cmp r0,r10
ram:000443bc  be 0x00044418
ram:000443be  jarl 0x00042984,lp
ram:000443c2  mov r10,r6
ram:000443c4  mov 0x0,r7
ram:000443c6  movea 0x1,sp,r8
ram:000443ca  jarl 0x00043cd4,lp
ram:000443ce  cmp r0,r10
ram:000443d0  setfe r10
ram:000443d4  mov r10,r28
ram:000443d6  jarl 0x00042984,lp
ram:000443da  mov r10,r6
ram:000443dc  mov 0x1,r7
ram:000443de  movea 0x1,sp,r8
ram:000443e2  jarl 0x00043cd4,lp
ram:000443e6  cmp r0,r10
ram:000443e8  setfe r10
ram:000443ec  mov r10,r27
ram:000443ee  mov r28,r11
ram:000443f0  cmp r0,r11
ram:000443f2  be 0x00044418
ram:000443f4  mov r27,r10
ram:000443f6  cmp r0,r10
ram:000443f8  be 0x00044418
ram:000443fa  ld.h 0x2[sp],r17
ram:000443fe  ld.h 0x4[sp],r16
ram:00044402  mov r17,r10
ram:00044404  sub r16,r10
ram:00044406  mov r10,r14
ram:00044408  sar 0x1f,r14
ram:0004440a  mov r10,r15
ram:0004440c  xor r14,r15
ram:0004440e  sub r14,r15
ram:00044410  addi -0xbb8,r15,r0
ram:00044414  bgt 0x00044418
ram:00044416  mov 0x1,r26
ram:00044418  LAB_ram_00044418: movea 0x2,sp,r6
ram:0004441c  jarl 0x000441b0,lp
ram:00044420  movea 0x4,sp,r6
ram:00044424  jarl 0x000441b0,lp
ram:00044428  movea 0x6,sp,r6
ram:0004442c  jarl 0x000441b0,lp
ram:00044430  ld.h 0x2[sp],r13
ram:00044434  andi 0xff,r13,r12
ram:00044438  mov r12,r11
ram:0004443a  zxb r11
ram:0004443c  st.b r11,0x0[r29]
ram:00044440  addi 0x1,r29,r10
ram:00044444  ld.h 0x2[sp],r17
ram:00044448  mov r17,r16
ram:0004444a  sar 0x8,r16
ram:0004444c  andi 0xff,r16,r15
ram:00044450  mov r15,r14
ram:00044452  zxb r14
ram:00044454  st.b r14,0x0[r10]
ram:00044458  addi 0x2,r29,r13
ram:0004445c  ld.h 0x4[sp],r12
ram:00044460  andi 0xff,r12,r11
ram:00044464  mov r11,r10
ram:00044466  zxb r10
ram:00044468  st.b r10,0x0[r13]
ram:0004446c  addi 0x3,r29,r17
ram:00044470  ld.h 0x4[sp],r16
ram:00044474  mov r16,r15
ram:00044476  sar 0x8,r15
ram:00044478  andi 0xff,r15,r14
ram:0004447c  mov r14,r13
ram:0004447e  zxb r13
ram:00044480  st.b r13,0x0[r17]
ram:00044484  addi 0x4,r29,r12
ram:00044488  ld.h 0x6[sp],r11
ram:0004448c  andi 0xff,r11,r10
ram:00044490  mov r10,r17
ram:00044492  zxb r17
ram:00044494  st.b r17,0x0[r12]
ram:00044498  addi 0x5,r29,r16
ram:0004449c  ld.h 0x6[sp],r15
ram:000444a0  mov r15,r14
ram:000444a2  sar 0x8,r14
ram:000444a4  andi 0xff,r14,r13
ram:000444a8  mov r13,r12
ram:000444aa  zxb r12
ram:000444ac  st.b r12,0x0[r16]
ram:000444b0  addi 0x6,r29,r11
ram:000444b4  st.b r0,0x0[r11]
ram:000444b8  mov r28,r10
ram:000444ba  cmp r0,r10
ram:000444bc  be 0x000444c2
ram:000444be  mov 0x1,r10
ram:000444c0  br 0x000444c4
ram:000444c2  LAB_ram_000444c2: mov 0x0,r10
ram:000444c4  LAB_ram_000444c4: mov r10,r17
ram:000444c6  addi 0x6,r29,r16
ram:000444ca  ld.bu 0x0[r16],r15
ram:000444ce  or r17,r15
ram:000444d0  st.b r15,0x0[r16]
ram:000444d4  mov r27,r14
ram:000444d6  cmp r0,r14
ram:000444d8  be 0x000444de
ram:000444da  mov 0x2,r10
ram:000444dc  br 0x000444e0
ram:000444de  LAB_ram_000444de: mov 0x0,r10
ram:000444e0  LAB_ram_000444e0: mov r10,r13
ram:000444e2  addi 0x6,r29,r12
ram:000444e6  ld.bu 0x0[r12],r11
ram:000444ea  or r13,r11
ram:000444ec  st.b r11,0x0[r12]
ram:000444f0  mov r26,r10
ram:000444f2  cmp r0,r10
ram:000444f4  be 0x000444fa
ram:000444f6  mov 0x4,r10
ram:000444f8  br 0x000444fc
ram:000444fa  LAB_ram_000444fa: mov 0x0,r10
ram:000444fc  LAB_ram_000444fc: mov r10,r17
ram:000444fe  addi 0x6,r29,r16
ram:00044502  ld.bu 0x0[r16],r15
ram:00044506  or r17,r15
ram:00044508  st.b r15,0x0[r16]
ram:0004450c  ld.w 0x18[sp],lp
ram:00044510  ld.w 0x8[sp],r29
ram:00044514  ld.w 0xc[sp],r28
ram:00044518  ld.w 0x10[sp],r27
ram:0004451c  ld.w 0x14[sp],r26
ram:00044520  addi 0x1c,sp,sp
ram:00044524  jmp [lp]
*/
