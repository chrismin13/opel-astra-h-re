// FUN_ram_000a1058 @ ram:000a1058  (298 bytes)

void FUN_ram_000a1058(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  byte local_8;
  byte bStack_7;
  ushort uStack_6;
  
  FUN_ram_0002abae(&local_8,&bStack_7);
  iVar4 = (int)(char)DAT_ram_0104580a;
  DAT_ram_0104580a = DAT_ram_0104580a & 0xef | (bStack_7 & 1) << 4;
  if (-((iVar4 << 0x1b) >> 0x1f) != (uint)bStack_7) {
    FUN_ram_000120a4(7);
  }
  iVar4 = (int)(char)DAT_ram_01045809;
  if ((local_8 & 2) == 0) {
    DAT_ram_01045809 = DAT_ram_01045809 | 8;
  }
  else {
    DAT_ram_01045809 = DAT_ram_01045809 & 0xf7;
  }
  if (-((iVar4 << 0x1c) >> 0x1f) != (uint)((local_8 & 2) == 0)) {
    FUN_ram_000120a4(7);
  }
  FUN_ram_00029096(&local_8,&uStack_6);
  DAT_ram_010457e6 = (undefined1)((int)(uint)uStack_6 >> 2);
  FUN_ram_000120a4(2);
  bVar1 = 0;
  if (((local_8 & 4) == 0) && ((local_8 & 2) == 0)) {
    bVar1 = 1;
  }
  bVar3 = DAT_ram_010457e5 & 1;
  bVar2 = 0;
  if (((local_8 & 4) == 0) && ((local_8 & 2) == 0)) {
    bVar2 = 1;
  }
  DAT_ram_010457e5 = DAT_ram_010457e5 & 0xfe | bVar2;
  if (bVar3 != bVar1) {
    FUN_ram_000120a4(2);
  }
  FUN_ram_000a19c6();
  return;
}


/* ---- disassembly ----
ram:000a1058  add -0x8,sp
ram:000a105a  st.w lp,0x4[sp]
ram:000a105e  movea 0x0,sp,r6
ram:000a1062  movea 0x1,sp,r7
ram:000a1066  jarl 0x0002abae,lp
ram:000a106a  mov 0x0,r10
ram:000a106c  movhi 0x104,r0,r17
ram:000a1070  ld.b 0x580a[r17],r17
ram:000a1074  shl 0x1b,r17
ram:000a1076  shr 0x1f,r17
ram:000a1078  ld.bu 0x1[sp],r16
ram:000a107c  cmp r16,r17
ram:000a107e  be 0x000a1082
ram:000a1080  mov 0x1,r10
ram:000a1082  LAB_ram_000a1082: ld.bu 0x1[sp],r15
ram:000a1086  movhi 0x104,r0,r14
ram:000a108a  ld.b 0x580a[r14],r14
ram:000a108e  movea 0xef,r0,r18
ram:000a1092  and r18,r14
ram:000a1094  andi 0x1,r15,r13
ram:000a1098  shl 0x4,r13
ram:000a109a  or r13,r14
ram:000a109c  movhi 0x104,r0,r1
ram:000a10a0  st.b r14,0x580a[r1]
ram:000a10a4  mov r10,r12
ram:000a10a6  cmp r0,r12
ram:000a10a8  be 0x000a10b0
ram:000a10aa  mov 0x7,r6
ram:000a10ac  jarl 0x000120a4,lp
ram:000a10b0  LAB_ram_000a10b0: mov 0x0,r12
ram:000a10b2  movhi 0x104,r0,r11
ram:000a10b6  ld.b 0x5809[r11],r11
ram:000a10ba  shl 0x1c,r11
ram:000a10bc  shr 0x1f,r11
ram:000a10be  tst1 0x1,0x0[sp]
ram:000a10c2  setfe r10
ram:000a10c6  cmp r10,r11
ram:000a10c8  be 0x000a10cc
ram:000a10ca  mov 0x1,r12
ram:000a10cc  LAB_ram_000a10cc: tst1 0x1,0x0[sp]
ram:000a10d0  bne 0x000a10dc
ram:000a10d2  movhi 0x104,r0,r1
ram:000a10d6  set1 0x3,0x5809[r1]
ram:000a10da  br 0x000a10e4
ram:000a10dc  LAB_ram_000a10dc: movhi 0x104,r0,r1
ram:000a10e0  clr1 0x3,0x5809[r1]
ram:000a10e4  LAB_ram_000a10e4: mov r12,r17
ram:000a10e6  cmp r0,r17
ram:000a10e8  be 0x000a10f0
ram:000a10ea  mov 0x7,r6
ram:000a10ec  jarl 0x000120a4,lp
ram:000a10f0  LAB_ram_000a10f0: movea 0x0,sp,r6
ram:000a10f4  movea 0x2,sp,r7
ram:000a10f8  jarl 0x00029096,lp
ram:000a10fc  ld.hu 0x2[sp],r16
ram:000a1100  mov r16,r15
ram:000a1102  sar 0x2,r15
ram:000a1104  mov r15,r14
ram:000a1106  zxb r14
ram:000a1108  mov r14,r13
ram:000a110a  movhi 0x104,r0,r1
ram:000a110e  st.b r13,0x57e6[r1]
ram:000a1112  mov 0x2,r6
ram:000a1114  jarl 0x000120a4,lp
ram:000a1118  mov 0x0,r13
ram:000a111a  mov 0x0,r10
ram:000a111c  tst1 0x2,0x0[sp]
ram:000a1120  bne 0x000a112a
ram:000a1122  tst1 0x1,0x0[sp]
ram:000a1126  bne 0x000a112a
ram:000a1128  mov 0x1,r10
ram:000a112a  LAB_ram_000a112a: movhi 0x104,r0,r12
ram:000a112e  ld.b 0x57e5[r12],r12
ram:000a1132  andi 0x1,r12,r12
ram:000a1136  cmp r10,r12
ram:000a1138  be 0x000a113c
ram:000a113a  mov 0x1,r13
ram:000a113c  LAB_ram_000a113c: mov 0x0,r10
ram:000a113e  tst1 0x2,0x0[sp]
ram:000a1142  bne 0x000a114c
ram:000a1144  tst1 0x1,0x0[sp]
ram:000a1148  bne 0x000a114c
ram:000a114a  mov 0x1,r10
ram:000a114c  LAB_ram_000a114c: mov r10,r11
ram:000a114e  movhi 0x104,r0,r10
ram:000a1152  ld.b 0x57e5[r10],r10
ram:000a1156  movea 0xfe,r0,r18
ram:000a115a  and r18,r10
ram:000a115c  andi 0x1,r11,r17
ram:000a1160  or r17,r10
ram:000a1162  movhi 0x104,r0,r1
ram:000a1166  st.b r10,0x57e5[r1]
ram:000a116a  mov r13,r16
ram:000a116c  cmp r0,r16
ram:000a116e  be 0x000a1176
ram:000a1170  mov 0x2,r6
ram:000a1172  jarl 0x000120a4,lp
ram:000a1176  LAB_ram_000a1176: jarl 0x000a19c6,lp
ram:000a117a  ld.w 0x4[sp],lp
ram:000a117e  add 0x8,sp
ram:000a1180  jmp [lp]
*/
