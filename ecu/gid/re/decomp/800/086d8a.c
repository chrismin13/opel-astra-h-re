// FUN_ram_00086d8a @ ram:00086d8a  (338 bytes)

uint FUN_ram_00086d8a(int param_1,int param_2,undefined1 param_3,int param_4)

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
ram:00086d8a  addi -0x14,sp,sp
ram:00086d8e  st.w lp,0x10[sp]
ram:00086d92  st.w r26,0xc[sp]
ram:00086d96  st.w r27,0x8[sp]
ram:00086d9a  st.w r28,0x4[sp]
ram:00086d9e  st.w r29,0x0[sp]
ram:00086da2  mov r6,r29
ram:00086da4  mov r7,r26
ram:00086da6  mov r8,r28
ram:00086da8  zxb r28
ram:00086daa  mov r9,r27
ram:00086dac  movea 0x90,r29,r6
ram:00086db0  ld.bu 0x3e4[r29],r16
ram:00086db4  mulhi 0xc,r16,r17
ram:00086db8  mov 0xd81f4,r14
ram:00086dbe  mov r17,r15
ram:00086dc0  add r14,r15
ram:00086dc2  ld.bu 0x0[r15],r13
ram:00086dc6  mov r13,r7
ram:00086dc8  jarl 0x0008b57a,lp
ram:00086dcc  movea 0x1b0,r29,r6
ram:00086dd0  ld.bu 0x3e4[r29],r11
ram:00086dd4  mulhi 0xc,r11,r12
ram:00086dd8  mov 0xd81f4,r17
ram:00086dde  mov r12,r10
ram:00086de0  add r17,r10
ram:00086de2  ld.w 0x4[r10],r7
ram:00086de6  jarl 0x0008b656,lp
ram:00086dea  movea 0x2c0,r29,r6
ram:00086dee  ld.bu 0x3e4[r29],r15
ram:00086df2  mulhi 0xc,r15,r16
ram:00086df6  mov 0xd81f4,r13
ram:00086dfc  mov r16,r14
ram:00086dfe  add r13,r14
ram:00086e00  ld.w 0x8[r14],r7
ram:00086e04  jarl 0x0008b656,lp
ram:00086e08  movea 0x3d0,r29,r6
ram:00086e0c  ld.bu 0x3e4[r29],r11
ram:00086e10  mulhi 0xc,r11,r12
ram:00086e14  mov 0xd81f4,r17
ram:00086e1a  mov r12,r10
ram:00086e1c  add r17,r10
ram:00086e1e  ld.bu 0x0[r10],r16
ram:00086e22  mov r16,r7
ram:00086e24  jarl 0x0008b57a,lp
ram:00086e28  ld.bu 0x3e4[r29],r14
ram:00086e2c  mulhi 0xc,r14,r15
ram:00086e30  mov 0xd81f4,r12
ram:00086e36  mov r15,r13
ram:00086e38  add r12,r13
ram:00086e3a  ld.bu 0x1[r13],r10
ram:00086e3e  st.b r10,0x3e0[r29]
ram:00086e42  mov 0xb,r11
ram:00086e44  st.b r11,0x3e1[r29]
ram:00086e48  mov r29,r6
ram:00086e4a  mov r26,r7
ram:00086e4c  mov r28,r10
ram:00086e4e  mov r10,r8
ram:00086e50  mov r27,r9
ram:00086e52  jarl 0x0008efd6,lp
ram:00086e56  mov r10,r11
ram:00086e58  mov r11,r28
ram:00086e5a  mov r28,r17
ram:00086e5c  cmp r0,r17
ram:00086e5e  bnh 0x00086e78
ram:00086e60  movea 0x3d0,r29,r6
ram:00086e64  mov r28,r16
ram:00086e66  add r27,r16
ram:00086e68  mov r16,r8
ram:00086e6a  mov 0x7,r7
ram:00086e6c  jarl 0x0008c11c,lp
ram:00086e70  mov r10,r11
ram:00086e72  add r11,r28
ram:00086e74  zxh r28
ram:00086e76  br 0x00086eba
ram:00086e78  LAB_ram_00086e78: movhi 0x104,r0,r15
ram:00086e7c  ld.w 0x4de0[r15],r15
ram:00086e80  movhi 0x100,r0,r14
ram:00086e84  ld.w 0x2404[r14],r14
ram:00086e88  cmp r15,r14
ram:00086e8a  bh 0x00086eba
ram:00086e8c  cmp 0x8,r26
ram:00086e8e  be 0x00086eba
ram:00086e90  mov 0x1002404,r10
ram:00086e96  mov r10,r13
ram:00086e98  ld.w 0x0[r13],r12
ram:00086e9c  addi 0x7d0,r12,r12
ram:00086ea0  st.w r12,0x0[r13]
ram:00086ea4  movea 0x3d0,r29,r6
ram:00086ea8  mov r28,r11
ram:00086eaa  add r27,r11
ram:00086eac  mov r11,r8
ram:00086eae  mov 0x7,r7
ram:00086eb0  jarl 0x0008c11c,lp
ram:00086eb4  mov r10,r11
ram:00086eb6  add r11,r28
ram:00086eb8  zxh r28
ram:00086eba  LAB_ram_00086eba: mov r28,r10
ram:00086ebc  mov r10,r11
ram:00086ebe  zxh r11
ram:00086ec0  mov r11,r10
ram:00086ec2  ld.w 0x10[sp],lp
ram:00086ec6  ld.w 0x0[sp],r29
ram:00086eca  ld.w 0x4[sp],r28
ram:00086ece  ld.w 0x8[sp],r27
ram:00086ed2  ld.w 0xc[sp],r26
ram:00086ed6  addi 0x14,sp,sp
ram:00086eda  jmp [lp]
*/
