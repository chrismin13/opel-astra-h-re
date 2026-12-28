// FUN_ram_000365f0 @ ram:000365f0  (282 bytes)

bool FUN_ram_000365f0(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4,uint param_5)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined1 uStack_22;
  undefined1 uStack_21;
  undefined1 uStack_b;
  undefined1 uStack_a;
  byte bStack_8;
  byte bStack_7;
  undefined1 uStack_3;
  undefined1 uStack_2;
  
  uStack_b = (undefined1)(param_2 >> 8);
  uStack_a = (undefined1)(param_2 >> 0x10);
  iVar4 = FUN_ram_000aadd6(param_2 & 0xff,uStack_b,uStack_a);
  uStack_3 = (undefined1)(param_4 >> 8);
  uStack_2 = (undefined1)(param_4 >> 0x10);
  iVar5 = FUN_ram_000aadd6(param_4 & 0xff,uStack_3,uStack_2);
  bStack_8 = (byte)param_3;
  sVar2 = FUN_ram_000368d6(&DAT_ram_01003f6c);
  bStack_7 = (byte)((uint)param_3 >> 8);
  sVar3 = FUN_ram_000368ca(&DAT_ram_01003f6c);
  uVar1 = (((param_5 >> 8 & 0xff) + (param_5 & 0xff) * 0x3c) -
          (int)(short)(((ushort)bStack_7 + ((ushort)bStack_8 - sVar2) * 0x3c) - sVar3)) +
          (iVar5 - iVar4) * 0x5a0;
  iVar4 = (uVar1 ^ (int)uVar1 >> 0x1f) - ((int)uVar1 >> 0x1f);
  if (iVar4 < 0x5a1) {
    uStack_22 = (undefined1)(uVar1 / 0x3c);
    uStack_21 = (undefined1)((int)uVar1 % 0x3c);
    FUN_ram_00036912(&DAT_ram_01003f6c,&uStack_22,&uStack_21);
  }
  return iVar4 < 0x5a1;
}


/* ---- disassembly ----
ram:000365f0  addi -0x24,sp,sp
ram:000365f4  st.w r9,0x20[sp]
ram:000365f8  st.w r8,0x1c[sp]
ram:000365fc  st.w r7,0x18[sp]
ram:00036600  st.w lp,0x10[sp]
ram:00036604  st.w r27,0xc[sp]
ram:00036608  st.w r28,0x8[sp]
ram:0003660c  st.w r29,0x4[sp]
ram:00036610  mov 0x0,r28
ram:00036612  mov 0x0,r27
ram:00036614  ld.bu 0x18[sp],r17
ram:00036618  mov r17,r16
ram:0003661a  mov r16,r6
ram:0003661c  ld.bu 0x19[sp],r15
ram:00036620  mov r15,r7
ram:00036622  ld.bu 0x1a[sp],r14
ram:00036626  mov r14,r8
ram:00036628  jarl 0x000aadd6,lp
ram:0003662c  mov r10,r29
ram:0003662e  ld.bu 0x20[sp],r13
ram:00036632  mov r13,r12
ram:00036634  mov r12,r6
ram:00036636  ld.bu 0x21[sp],r11
ram:0003663a  mov r11,r7
ram:0003663c  ld.bu 0x22[sp],r10
ram:00036640  mov r10,r8
ram:00036642  jarl 0x000aadd6,lp
ram:00036646  mov r10,r17
ram:00036648  sub r29,r17
ram:0003664a  mov r17,r14
ram:0003664c  mulu 0x18,r14,r0
ram:00036650  mov r14,r16
ram:00036652  mov r16,r13
ram:00036654  mul 0x3c,r13,r0
ram:00036658  mov r13,r27
ram:0003665a  ld.bu 0x1c[sp],r29
ram:0003665e  mov 0x1003f6c,r6
ram:00036664  jarl 0x000368d6,lp
ram:00036668  mov r10,r11
ram:0003666a  mov r29,r10
ram:0003666c  sub r11,r10
ram:0003666e  mul 0x3c,r10,r0
ram:00036672  ld.bu 0x1d[sp],r11
ram:00036676  mov r11,r29
ram:00036678  add r10,r29
ram:0003667a  mov 0x1003f6c,r6
ram:00036680  jarl 0x000368ca,lp
ram:00036684  mov r10,r12
ram:00036686  mov r29,r11
ram:00036688  sub r12,r11
ram:0003668a  sxh r11
ram:0003668c  mov r11,r13
ram:0003668e  ld.bu 0x24[sp],r11
ram:00036692  mulhi 0x3c,r11,r12
ram:00036696  ld.bu 0x25[sp],r10
ram:0003669a  mov r10,r17
ram:0003669c  add r12,r17
ram:0003669e  mov r13,r16
ram:000366a0  mov r17,r9
ram:000366a2  sub r16,r9
ram:000366a4  add r27,r9
ram:000366a6  mov r9,r14
ram:000366a8  sar 0x1f,r14
ram:000366aa  mov r9,r15
ram:000366ac  xor r14,r15
ram:000366ae  sub r14,r15
ram:000366b0  addi -0x5a0,r15,r0
ram:000366b4  bgt 0x000366ec
ram:000366b6  movea 0x3c,r0,r12
ram:000366ba  mov r9,r13
ram:000366bc  divh r12,r13
ram:000366be  mov r13,r11
ram:000366c0  sxb r11
ram:000366c2  st.b r11,0x2[sp]
ram:000366c6  movea 0x3c,r0,r17
ram:000366ca  mov r9,r16
ram:000366cc  divh r17,r16,r10
ram:000366d0  mov r10,r15
ram:000366d2  sxb r15
ram:000366d4  st.b r15,0x3[sp]
ram:000366d8  mov 0x1003f6c,r6
ram:000366de  movea 0x2,sp,r7
ram:000366e2  movea 0x3,sp,r8
ram:000366e6  jarl 0x00036912,lp
ram:000366ea  mov 0x1,r28
ram:000366ec  LAB_ram_000366ec: mov r28,r14
ram:000366ee  mov r14,r11
ram:000366f0  zxb r11
ram:000366f2  mov r11,r10
ram:000366f4  ld.w 0x10[sp],lp
ram:000366f8  ld.w 0x4[sp],r29
ram:000366fc  ld.w 0x8[sp],r28
ram:00036700  ld.w 0xc[sp],r27
ram:00036704  addi 0x24,sp,sp
ram:00036708  jmp [lp]
*/
