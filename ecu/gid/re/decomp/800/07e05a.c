// FUN_ram_0007e05a @ ram:0007e05a  (216 bytes)

void FUN_ram_0007e05a(undefined4 param_1,short *param_2)

{
  int iVar1;
  undefined1 auStack_10 [4];
  undefined *puStack_c;
  
  puStack_c = &DAT_ram_000d56c8;
  FUN_ram_000b5324(auStack_10,1);
  puStack_c = &DAT_ram_000d516c;
  iVar1 = FUN_ram_0007bb6c(auStack_10);
  if (iVar1 < 0) {
    iVar1 = (int)(short)((short)iVar1 + -2);
    *param_2 = (short)((int)(iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x1d)) >> 3) * 10 +
               ((ushort)((int)(iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x1e)) >> 2) & 1) * -5;
  }
  else {
    iVar1 = (int)(short)((short)iVar1 + 2);
    *param_2 = ((ushort)((int)(iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x1e)) >> 2) & 1) * 5 +
               (short)((int)(iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x1d)) >> 3) * 10;
  }
  return;
}


/* ---- disassembly ----
ram:0007e05a  add -0x10,sp
ram:0007e05c  st.w lp,0xc[sp]
ram:0007e060  st.w r29,0x8[sp]
ram:0007e064  mov r7,r29
ram:0007e066  mov 0xd56c8,r17
ram:0007e06c  st.w r17,0x4[sp]
ram:0007e070  movea 0x0,sp,r6
ram:0007e074  mov 0x1,r7
ram:0007e076  jarl 0x000b5324,lp
ram:0007e07a  mov 0xd516c,r16
ram:0007e080  st.w r16,0x4[sp]
ram:0007e084  movea 0x0,sp,r6
ram:0007e088  jarl 0x0007bb6c,lp
ram:0007e08c  mov r10,r15
ram:0007e08e  cmp r0,r15
ram:0007e090  blt 0x0007e0dc
ram:0007e092  add 0x2,r10
ram:0007e094  sxh r10
ram:0007e096  mov r10,r11
ram:0007e098  mov r10,r9
ram:0007e09a  mov r11,r14
ram:0007e09c  sar 0x1f,r14
ram:0007e09e  mov r14,r13
ram:0007e0a0  shr 0x1d,r13
ram:0007e0a2  mov r11,r12
ram:0007e0a4  add r13,r12
ram:0007e0a6  mov r12,r11
ram:0007e0a8  sar 0x3,r11
ram:0007e0aa  mov r11,r17
ram:0007e0ac  mul 0xa,r17,r0
ram:0007e0b0  mov r17,r10
ram:0007e0b2  mov r9,r16
ram:0007e0b4  sar 0x1f,r16
ram:0007e0b6  mov r16,r15
ram:0007e0b8  shr 0x1e,r15
ram:0007e0ba  mov r9,r14
ram:0007e0bc  add r15,r14
ram:0007e0be  mov r14,r13
ram:0007e0c0  sar 0x2,r13
ram:0007e0c2  andi 0x1,r13,r12
ram:0007e0c6  mov r12,r17
ram:0007e0c8  mul 0x5,r17,r0
ram:0007e0cc  mov r17,r11
ram:0007e0ce  mov r11,r16
ram:0007e0d0  add r10,r16
ram:0007e0d2  mov r16,r15
ram:0007e0d4  sxh r15
ram:0007e0d6  st.h r15,0x0[r29]
ram:0007e0da  br 0x0007e124
ram:0007e0dc  LAB_ram_0007e0dc: add -0x2,r10
ram:0007e0de  sxh r10
ram:0007e0e0  mov r10,r11
ram:0007e0e2  mov r10,r9
ram:0007e0e4  mov r11,r14
ram:0007e0e6  sar 0x1f,r14
ram:0007e0e8  mov r14,r13
ram:0007e0ea  shr 0x1d,r13
ram:0007e0ec  mov r11,r12
ram:0007e0ee  add r13,r12
ram:0007e0f0  mov r12,r11
ram:0007e0f2  sar 0x3,r11
ram:0007e0f4  mov r11,r17
ram:0007e0f6  mul 0xa,r17,r0
ram:0007e0fa  mov r17,r10
ram:0007e0fc  mov r9,r16
ram:0007e0fe  sar 0x1f,r16
ram:0007e100  mov r16,r15
ram:0007e102  shr 0x1e,r15
ram:0007e104  mov r9,r14
ram:0007e106  add r15,r14
ram:0007e108  mov r14,r13
ram:0007e10a  sar 0x2,r13
ram:0007e10c  andi 0x1,r13,r12
ram:0007e110  mov r12,r17
ram:0007e112  mul 0x5,r17,r0
ram:0007e116  mov r17,r11
ram:0007e118  mov r10,r16
ram:0007e11a  sub r11,r16
ram:0007e11c  mov r16,r15
ram:0007e11e  sxh r15
ram:0007e120  st.h r15,0x0[r29]
ram:0007e124  LAB_ram_0007e124: ld.w 0xc[sp],lp
ram:0007e128  ld.w 0x8[sp],r29
ram:0007e12c  addi 0x10,sp,sp
ram:0007e130  jmp [lp]
*/
