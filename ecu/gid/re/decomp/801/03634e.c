// FUN_ram_0003634e @ ram:0003634e  (282 bytes)

bool FUN_ram_0003634e(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4,uint param_5)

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
  iVar4 = FUN_ram_000abc94(param_2 & 0xff,uStack_b,uStack_a);
  uStack_3 = (undefined1)(param_4 >> 8);
  uStack_2 = (undefined1)(param_4 >> 0x10);
  iVar5 = FUN_ram_000abc94(param_4 & 0xff,uStack_3,uStack_2);
  bStack_8 = (byte)param_3;
  sVar2 = FUN_ram_00036634(&DAT_ram_01003f70);
  bStack_7 = (byte)((uint)param_3 >> 8);
  sVar3 = FUN_ram_00036628(&DAT_ram_01003f70);
  uVar1 = (((param_5 >> 8 & 0xff) + (param_5 & 0xff) * 0x3c) -
          (int)(short)(((ushort)bStack_7 + ((ushort)bStack_8 - sVar2) * 0x3c) - sVar3)) +
          (iVar5 - iVar4) * 0x5a0;
  iVar4 = (uVar1 ^ (int)uVar1 >> 0x1f) - ((int)uVar1 >> 0x1f);
  if (iVar4 < 0x5a1) {
    uStack_22 = (undefined1)(uVar1 / 0x3c);
    uStack_21 = (undefined1)((int)uVar1 % 0x3c);
    FUN_ram_00036670(&DAT_ram_01003f70,&uStack_22,&uStack_21);
  }
  return iVar4 < 0x5a1;
}


/* ---- disassembly ----
ram:0003634e  addi -0x24,sp,sp
ram:00036352  st.w r9,0x20[sp]
ram:00036356  st.w r8,0x1c[sp]
ram:0003635a  st.w r7,0x18[sp]
ram:0003635e  st.w lp,0x10[sp]
ram:00036362  st.w r27,0xc[sp]
ram:00036366  st.w r28,0x8[sp]
ram:0003636a  st.w r29,0x4[sp]
ram:0003636e  mov 0x0,r28
ram:00036370  mov 0x0,r27
ram:00036372  ld.bu 0x18[sp],r17
ram:00036376  mov r17,r16
ram:00036378  mov r16,r6
ram:0003637a  ld.bu 0x19[sp],r15
ram:0003637e  mov r15,r7
ram:00036380  ld.bu 0x1a[sp],r14
ram:00036384  mov r14,r8
ram:00036386  jarl 0x000abc94,lp
ram:0003638a  mov r10,r29
ram:0003638c  ld.bu 0x20[sp],r13
ram:00036390  mov r13,r12
ram:00036392  mov r12,r6
ram:00036394  ld.bu 0x21[sp],r11
ram:00036398  mov r11,r7
ram:0003639a  ld.bu 0x22[sp],r10
ram:0003639e  mov r10,r8
ram:000363a0  jarl 0x000abc94,lp
ram:000363a4  mov r10,r17
ram:000363a6  sub r29,r17
ram:000363a8  mov r17,r14
ram:000363aa  mulu 0x18,r14,r0
ram:000363ae  mov r14,r16
ram:000363b0  mov r16,r13
ram:000363b2  mul 0x3c,r13,r0
ram:000363b6  mov r13,r27
ram:000363b8  ld.bu 0x1c[sp],r29
ram:000363bc  mov 0x1003f70,r6
ram:000363c2  jarl 0x00036634,lp
ram:000363c6  mov r10,r11
ram:000363c8  mov r29,r10
ram:000363ca  sub r11,r10
ram:000363cc  mul 0x3c,r10,r0
ram:000363d0  ld.bu 0x1d[sp],r11
ram:000363d4  mov r11,r29
ram:000363d6  add r10,r29
ram:000363d8  mov 0x1003f70,r6
ram:000363de  jarl 0x00036628,lp
ram:000363e2  mov r10,r12
ram:000363e4  mov r29,r11
ram:000363e6  sub r12,r11
ram:000363e8  sxh r11
ram:000363ea  mov r11,r13
ram:000363ec  ld.bu 0x24[sp],r11
ram:000363f0  mulhi 0x3c,r11,r12
ram:000363f4  ld.bu 0x25[sp],r10
ram:000363f8  mov r10,r17
ram:000363fa  add r12,r17
ram:000363fc  mov r13,r16
ram:000363fe  mov r17,r9
ram:00036400  sub r16,r9
ram:00036402  add r27,r9
ram:00036404  mov r9,r14
ram:00036406  sar 0x1f,r14
ram:00036408  mov r9,r15
ram:0003640a  xor r14,r15
ram:0003640c  sub r14,r15
ram:0003640e  addi -0x5a0,r15,r0
ram:00036412  bgt 0x0003644a
ram:00036414  movea 0x3c,r0,r12
ram:00036418  mov r9,r13
ram:0003641a  divh r12,r13
ram:0003641c  mov r13,r11
ram:0003641e  sxb r11
ram:00036420  st.b r11,0x2[sp]
ram:00036424  movea 0x3c,r0,r17
ram:00036428  mov r9,r16
ram:0003642a  divh r17,r16,r10
ram:0003642e  mov r10,r15
ram:00036430  sxb r15
ram:00036432  st.b r15,0x3[sp]
ram:00036436  mov 0x1003f70,r6
ram:0003643c  movea 0x2,sp,r7
ram:00036440  movea 0x3,sp,r8
ram:00036444  jarl 0x00036670,lp
ram:00036448  mov 0x1,r28
ram:0003644a  LAB_ram_0003644a: mov r28,r14
ram:0003644c  mov r14,r11
ram:0003644e  zxb r11
ram:00036450  mov r11,r10
ram:00036452  ld.w 0x10[sp],lp
ram:00036456  ld.w 0x4[sp],r29
ram:0003645a  ld.w 0x8[sp],r28
ram:0003645e  ld.w 0xc[sp],r27
ram:00036462  addi 0x24,sp,sp
ram:00036466  jmp [lp]
*/
