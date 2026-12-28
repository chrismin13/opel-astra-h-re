// FUN_ram_0005e9e0 @ ram:0005e9e0  (118 bytes)

undefined4 FUN_ram_0005e9e0(undefined4 param_1,uint param_2,uint param_3,undefined2 *param_4)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar2 = PTR_DAT_ram_000fba80_ram_000f5d28;
  param_2 = param_2 & 0xffff;
  if ((((PTR_DAT_ram_000fba80_ram_000f5d28 == (undefined *)0x0) || (param_2 == 0)) || (2 < param_2))
     || (((iVar1 = param_2 * 0xc, iVar5 = iVar1 + -0xc,
          PTR_DAT_ram_000fba80_ram_000f5d28 + iVar5 == (undefined *)0x0 ||
          ((ushort)(byte)*PTR_DAT_ram_000f9932_ram_000f5d58 <=
           *(ushort *)(PTR_DAT_ram_000fba80_ram_000f5d28 + iVar1 + -10))) || (1 < (param_3 & 0xff)))
        )) {
    uVar4 = 0;
  }
  else {
    iVar3 = (param_3 & 0xff) * 4;
    *param_4 = *(undefined2 *)(PTR_DAT_ram_000fba80_ram_000f5d28 + iVar3 + iVar5 + 4);
    param_4[1] = *(undefined2 *)(puVar2 + iVar3 + iVar5 + 6);
    uVar4 = *(undefined4 *)(PTR_PTR_ram_000f5c90 + (uint)*(ushort *)(puVar2 + iVar1 + -10) * 4);
  }
  return uVar4;
}


/* ---- disassembly ----
ram:0005e9e0  add -0x4,sp
ram:0005e9e2  st.w r29,0x0[sp]
ram:0005e9e6  mov r9,r29
ram:0005e9e8  mov 0xf5c6c,r9
ram:0005e9ee  ld.w 0xbc[r9],r10
ram:0005e9f2  zxb r8
ram:0005e9f4  zxh r7
ram:0005e9f6  cmp r0,r10
ram:0005e9f8  be 0x0005ea22
ram:0005e9fa  cmp r0,r7
ram:0005e9fc  be 0x0005ea22
ram:0005e9fe  cmp 0x2,r7
ram:0005ea00  bh 0x0005ea22
ram:0005ea02  mul 0xc,r7,r0
ram:0005ea06  addi -0xc,r7,r15
ram:0005ea0a  add r10,r15
ram:0005ea0c  be 0x0005ea22
ram:0005ea0e  ld.w 0xec[r9],r17
ram:0005ea12  ld.hu 0x2[r15],r11
ram:0005ea16  ld.bu 0x0[r17],r17
ram:0005ea1a  cmp r17,r11
ram:0005ea1c  bnc 0x0005ea22
ram:0005ea1e  cmp 0x1,r8
ram:0005ea20  bnh 0x0005ea26
ram:0005ea22  LAB_ram_0005ea22: mov 0x0,r10
ram:0005ea24  br 0x0005ea4e
ram:0005ea26  LAB_ram_0005ea26: shl 0x2,r8
ram:0005ea28  mov r8,r14
ram:0005ea2a  add r15,r14
ram:0005ea2c  ld.h 0x4[r14],r12
ram:0005ea30  add r15,r8
ram:0005ea32  st.h r12,0x0[r29]
ram:0005ea36  ld.h 0x6[r8],r17
ram:0005ea3a  st.h r17,0x2[r29]
ram:0005ea3e  ld.hu 0x2[r15],r14
ram:0005ea42  ld.w 0x24[r9],r12
ram:0005ea46  shl 0x2,r14
ram:0005ea48  add r12,r14
ram:0005ea4a  ld.w 0x0[r14],r10
ram:0005ea4e  LAB_ram_0005ea4e: ld.w 0x0[sp],r29
ram:0005ea52  add 0x4,sp
ram:0005ea54  jmp [lp]
*/
