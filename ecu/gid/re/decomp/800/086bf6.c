// FUN_ram_00086bf6 @ ram:00086bf6  (338 bytes)

uint FUN_ram_00086bf6(int param_1,int param_2,undefined1 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  FUN_ram_0008b57a(param_1 + 0x90,(&DAT_ram_000d81f4)[(uint)*(byte *)(param_1 + 0x3e4) * 0xc]);
  FUN_ram_0008b656(param_1 + 0x1b0,
                   *(undefined4 *)(&DAT_ram_000d81f8 + (uint)*(byte *)(param_1 + 0x3e4) * 0xc));
  FUN_ram_0008b656(param_1 + 0x2c0,
                   *(undefined4 *)(&DAT_ram_000d81fc + (uint)*(byte *)(param_1 + 0x3e4) * 0xc));
  FUN_ram_0008b57a(param_1 + 0x3d0,(&DAT_ram_000d81f4)[(uint)*(byte *)(param_1 + 0x3e4) * 0xc]);
  *(undefined *)(param_1 + 0x3e0) = (&DAT_ram_000d81f5)[(uint)*(byte *)(param_1 + 0x3e4) * 0xc];
  *(undefined1 *)(param_1 + 0x3e1) = 0xb;
  iVar1 = FUN_ram_0008efd6(param_1,param_2,param_3,param_4);
  if (iVar1 == 0) {
    uVar3 = 0;
    if ((DAT_ram_01002404 <= DAT_ram_01044de0) && (param_2 != 8)) {
      DAT_ram_01002404 = DAT_ram_01002404 + 2000;
      uVar3 = FUN_ram_0008c11c(param_1 + 0x3d0,7,param_4);
      uVar3 = uVar3 & 0xffff;
    }
  }
  else {
    iVar2 = FUN_ram_0008c11c(param_1 + 0x3d0,7,iVar1 + param_4);
    uVar3 = iVar1 + iVar2 & 0xffff;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00086bf6  addi -0x14,sp,sp
ram:00086bfa  st.w lp,0x10[sp]
ram:00086bfe  st.w r26,0xc[sp]
ram:00086c02  st.w r27,0x8[sp]
ram:00086c06  st.w r28,0x4[sp]
ram:00086c0a  st.w r29,0x0[sp]
ram:00086c0e  mov r6,r29
ram:00086c10  mov r7,r26
ram:00086c12  mov r8,r28
ram:00086c14  zxb r28
ram:00086c16  mov r9,r27
ram:00086c18  movea 0x90,r29,r6
ram:00086c1c  ld.bu 0x3e4[r29],r16
ram:00086c20  mulhi 0xc,r16,r17
ram:00086c24  mov 0xd81f4,r14
ram:00086c2a  mov r17,r15
ram:00086c2c  add r14,r15
ram:00086c2e  ld.bu 0x0[r15],r13
ram:00086c32  mov r13,r7
ram:00086c34  jarl 0x0008b57a,lp
ram:00086c38  movea 0x1b0,r29,r6
ram:00086c3c  ld.bu 0x3e4[r29],r11
ram:00086c40  mulhi 0xc,r11,r12
ram:00086c44  mov 0xd81f4,r17
ram:00086c4a  mov r12,r10
ram:00086c4c  add r17,r10
ram:00086c4e  ld.w 0x4[r10],r7
ram:00086c52  jarl 0x0008b656,lp
ram:00086c56  movea 0x2c0,r29,r6
ram:00086c5a  ld.bu 0x3e4[r29],r15
ram:00086c5e  mulhi 0xc,r15,r16
ram:00086c62  mov 0xd81f4,r13
ram:00086c68  mov r16,r14
ram:00086c6a  add r13,r14
ram:00086c6c  ld.w 0x8[r14],r7
ram:00086c70  jarl 0x0008b656,lp
ram:00086c74  movea 0x3d0,r29,r6
ram:00086c78  ld.bu 0x3e4[r29],r11
ram:00086c7c  mulhi 0xc,r11,r12
ram:00086c80  mov 0xd81f4,r17
ram:00086c86  mov r12,r10
ram:00086c88  add r17,r10
ram:00086c8a  ld.bu 0x0[r10],r16
ram:00086c8e  mov r16,r7
ram:00086c90  jarl 0x0008b57a,lp
ram:00086c94  ld.bu 0x3e4[r29],r14
ram:00086c98  mulhi 0xc,r14,r15
ram:00086c9c  mov 0xd81f4,r12
ram:00086ca2  mov r15,r13
ram:00086ca4  add r12,r13
ram:00086ca6  ld.bu 0x1[r13],r10
ram:00086caa  st.b r10,0x3e0[r29]
ram:00086cae  mov 0xb,r11
ram:00086cb0  st.b r11,0x3e1[r29]
ram:00086cb4  mov r29,r6
ram:00086cb6  mov r26,r7
ram:00086cb8  mov r28,r10
ram:00086cba  mov r10,r8
ram:00086cbc  mov r27,r9
ram:00086cbe  jarl 0x0008efd6,lp
ram:00086cc2  mov r10,r11
ram:00086cc4  mov r11,r28
ram:00086cc6  mov r28,r17
ram:00086cc8  cmp r0,r17
ram:00086cca  bnh 0x00086ce4
ram:00086ccc  movea 0x3d0,r29,r6
ram:00086cd0  mov r28,r16
ram:00086cd2  add r27,r16
ram:00086cd4  mov r16,r8
ram:00086cd6  mov 0x7,r7
ram:00086cd8  jarl 0x0008c11c,lp
ram:00086cdc  mov r10,r11
ram:00086cde  add r11,r28
ram:00086ce0  zxh r28
ram:00086ce2  br 0x00086d26
ram:00086ce4  LAB_ram_00086ce4: movhi 0x104,r0,r15
ram:00086ce8  ld.w 0x4de0[r15],r15
ram:00086cec  movhi 0x100,r0,r14
ram:00086cf0  ld.w 0x2404[r14],r14
ram:00086cf4  cmp r15,r14
ram:00086cf6  bh 0x00086d26
ram:00086cf8  cmp 0x8,r26
ram:00086cfa  be 0x00086d26
ram:00086cfc  mov 0x1002404,r10
ram:00086d02  mov r10,r13
ram:00086d04  ld.w 0x0[r13],r12
ram:00086d08  addi 0x7d0,r12,r12
ram:00086d0c  st.w r12,0x0[r13]
ram:00086d10  movea 0x3d0,r29,r6
ram:00086d14  mov r28,r11
ram:00086d16  add r27,r11
ram:00086d18  mov r11,r8
ram:00086d1a  mov 0x7,r7
ram:00086d1c  jarl 0x0008c11c,lp
ram:00086d20  mov r10,r11
ram:00086d22  add r11,r28
ram:00086d24  zxh r28
ram:00086d26  LAB_ram_00086d26: mov r28,r10
ram:00086d28  mov r10,r11
ram:00086d2a  zxh r11
ram:00086d2c  mov r11,r10
ram:00086d2e  ld.w 0x10[sp],lp
ram:00086d32  ld.w 0x0[sp],r29
ram:00086d36  ld.w 0x4[sp],r28
ram:00086d3a  ld.w 0x8[sp],r27
ram:00086d3e  ld.w 0xc[sp],r26
ram:00086d42  addi 0x14,sp,sp
ram:00086d46  jmp [lp]
*/
