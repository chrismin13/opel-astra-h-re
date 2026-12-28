// FUN_ram_0005ea1a @ ram:0005ea1a  (118 bytes)

undefined4 FUN_ram_0005ea1a(undefined4 param_1,uint param_2,uint param_3,undefined2 *param_4)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar2 = PTR_DAT_ram_000fce1c_ram_000f70c4;
  param_2 = param_2 & 0xffff;
  if ((((PTR_DAT_ram_000fce1c_ram_000f70c4 == (undefined *)0x0) || (param_2 == 0)) || (2 < param_2))
     || (((iVar1 = param_2 * 0xc, iVar5 = iVar1 + -0xc,
          PTR_DAT_ram_000fce1c_ram_000f70c4 + iVar5 == (undefined *)0x0 ||
          ((ushort)(byte)*PTR_DAT_ram_000facce_ram_000f70f4 <=
           *(ushort *)(PTR_DAT_ram_000fce1c_ram_000f70c4 + iVar1 + -10))) || (1 < (param_3 & 0xff)))
        )) {
    uVar4 = 0;
  }
  else {
    iVar3 = (param_3 & 0xff) * 4;
    *param_4 = *(undefined2 *)(PTR_DAT_ram_000fce1c_ram_000f70c4 + iVar3 + iVar5 + 4);
    param_4[1] = *(undefined2 *)(puVar2 + iVar3 + iVar5 + 6);
    uVar4 = *(undefined4 *)(PTR_PTR_ram_000f702c + (uint)*(ushort *)(puVar2 + iVar1 + -10) * 4);
  }
  return uVar4;
}


/* ---- disassembly ----
ram:0005ea1a  add -0x4,sp
ram:0005ea1c  st.w r29,0x0[sp]
ram:0005ea20  mov r9,r29
ram:0005ea22  mov 0xf7008,r9
ram:0005ea28  ld.w 0xbc[r9],r10
ram:0005ea2c  zxb r8
ram:0005ea2e  zxh r7
ram:0005ea30  cmp r0,r10
ram:0005ea32  be 0x0005ea5c
ram:0005ea34  cmp r0,r7
ram:0005ea36  be 0x0005ea5c
ram:0005ea38  cmp 0x2,r7
ram:0005ea3a  bh 0x0005ea5c
ram:0005ea3c  mul 0xc,r7,r0
ram:0005ea40  addi -0xc,r7,r15
ram:0005ea44  add r10,r15
ram:0005ea46  be 0x0005ea5c
ram:0005ea48  ld.w 0xec[r9],r17
ram:0005ea4c  ld.hu 0x2[r15],r11
ram:0005ea50  ld.bu 0x0[r17],r17
ram:0005ea54  cmp r17,r11
ram:0005ea56  bnc 0x0005ea5c
ram:0005ea58  cmp 0x1,r8
ram:0005ea5a  bnh 0x0005ea60
ram:0005ea5c  LAB_ram_0005ea5c: mov 0x0,r10
ram:0005ea5e  br 0x0005ea88
ram:0005ea60  LAB_ram_0005ea60: shl 0x2,r8
ram:0005ea62  mov r8,r14
ram:0005ea64  add r15,r14
ram:0005ea66  ld.h 0x4[r14],r12
ram:0005ea6a  add r15,r8
ram:0005ea6c  st.h r12,0x0[r29]
ram:0005ea70  ld.h 0x6[r8],r17
ram:0005ea74  st.h r17,0x2[r29]
ram:0005ea78  ld.hu 0x2[r15],r14
ram:0005ea7c  ld.w 0x24[r9],r12
ram:0005ea80  shl 0x2,r14
ram:0005ea82  add r12,r14
ram:0005ea84  ld.w 0x0[r14],r10
ram:0005ea88  LAB_ram_0005ea88: ld.w 0x0[sp],r29
ram:0005ea8c  add 0x4,sp
ram:0005ea8e  jmp [lp]
*/
