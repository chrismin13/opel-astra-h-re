// FUN_ram_0007862c @ ram:0007862c  (228 bytes)

uint FUN_ram_0007862c(int param_1,int param_2,undefined1 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  FUN_ram_0008c01c(param_1 + 0x1b4,0x28);
  iVar1 = FUN_ram_00073590();
  iVar1 = *(int *)(iVar1 + 0x2c4);
  iVar2 = FUN_ram_00073590();
  uVar3 = FUN_ram_00071152(*(undefined4 *)(iVar2 + 0x2c4));
  FUN_ram_0008bf60(param_1 + 0x2c4,iVar1 + 0x14,uVar3);
  iVar1 = FUN_ram_0008f99c(param_1,param_2,param_3,param_4);
  if (iVar1 == 0) {
    uVar4 = 0;
    if ((*(uint *)(param_1 + 0x90) <= DAT_ram_01045708) && (param_2 != 8)) {
      *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 2000;
      uVar4 = FUN_ram_0008cae2(param_1 + 0x3d4,7,param_4);
      uVar4 = uVar4 & 0xffff;
    }
  }
  else {
    iVar2 = FUN_ram_0008cae2(param_1 + 0x3d4,7,iVar1 + param_4);
    uVar4 = iVar1 + iVar2 & 0xffff;
  }
  return uVar4;
}


/* ---- disassembly ----
ram:0007862c  addi -0x18,sp,sp
ram:00078630  st.w lp,0x14[sp]
ram:00078634  st.w r25,0x10[sp]
ram:00078638  st.w r26,0xc[sp]
ram:0007863c  st.w r27,0x8[sp]
ram:00078640  st.w r28,0x4[sp]
ram:00078644  st.w r29,0x0[sp]
ram:00078648  mov r6,r28
ram:0007864a  mov r7,r26
ram:0007864c  mov r8,r29
ram:0007864e  zxb r29
ram:00078650  mov r9,r27
ram:00078652  movea 0x1b4,r28,r6
ram:00078656  movea 0x28,r0,r7
ram:0007865a  jarl 0x0008c01c,lp
ram:0007865e  jarl 0x00073590,lp
ram:00078662  ld.w 0x2c4[r10],r10
ram:00078666  mov r10,r25
ram:00078668  jarl 0x00073590,lp
ram:0007866c  ld.w 0x2c4[r10],r10
ram:00078670  mov r10,r6
ram:00078672  jarl 0x00071152,lp
ram:00078676  movea 0x2c4,r28,r6
ram:0007867a  movea 0x14,r25,r7
ram:0007867e  mov r10,r8
ram:00078680  jarl 0x0008bf60,lp
ram:00078684  mov r28,r6
ram:00078686  mov r26,r7
ram:00078688  mov r29,r17
ram:0007868a  mov r17,r8
ram:0007868c  mov r27,r9
ram:0007868e  jarl 0x0008f99c,lp
ram:00078692  mov r10,r11
ram:00078694  mov r11,r29
ram:00078696  mov r29,r16
ram:00078698  cmp r0,r16
ram:0007869a  bnh 0x000786b4
ram:0007869c  movea 0x3d4,r28,r6
ram:000786a0  mov r29,r15
ram:000786a2  add r27,r15
ram:000786a4  mov r15,r8
ram:000786a6  mov 0x7,r7
ram:000786a8  jarl 0x0008cae2,lp
ram:000786ac  mov r10,r11
ram:000786ae  add r11,r29
ram:000786b0  zxh r29
ram:000786b2  br 0x000786ea
ram:000786b4  LAB_ram_000786b4: movhi 0x104,r0,r14
ram:000786b8  ld.w 0x5708[r14],r14
ram:000786bc  ld.w 0x90[r28],r13
ram:000786c0  cmp r14,r13
ram:000786c2  bh 0x000786ea
ram:000786c4  cmp 0x8,r26
ram:000786c6  be 0x000786ea
ram:000786c8  ld.w 0x90[r28],r12
ram:000786cc  addi 0x7d0,r12,r12
ram:000786d0  st.w r12,0x90[r28]
ram:000786d4  movea 0x3d4,r28,r6
ram:000786d8  mov r29,r11
ram:000786da  add r27,r11
ram:000786dc  mov r11,r8
ram:000786de  mov 0x7,r7
ram:000786e0  jarl 0x0008cae2,lp
ram:000786e4  mov r10,r11
ram:000786e6  add r11,r29
ram:000786e8  zxh r29
ram:000786ea  LAB_ram_000786ea: mov r29,r10
ram:000786ec  mov r10,r11
ram:000786ee  zxh r11
ram:000786f0  mov r11,r10
ram:000786f2  ld.w 0x14[sp],lp
ram:000786f6  ld.w 0x0[sp],r29
ram:000786fa  ld.w 0x4[sp],r28
ram:000786fe  ld.w 0x8[sp],r27
ram:00078702  ld.w 0xc[sp],r26
ram:00078706  ld.w 0x10[sp],r25
ram:0007870a  addi 0x18,sp,sp
ram:0007870e  jmp [lp]
*/
