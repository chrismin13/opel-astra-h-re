// FUN_ram_0002ef40 @ ram:0002ef40  (200 bytes)

void FUN_ram_0002ef40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (((DAT_ram_010001b2 != '\0') && (DAT_ram_01045936 == '\0')) && (DAT_ram_010001b5 != '\0')) {
    uStack_c = param_2;
    uStack_8 = param_3;
    uStack_4 = param_4;
    FUN_ram_000bd5f2(&DAT_ram_01046007,"INFO:\t");
    uVar1 = FUN_ram_000bd5de(&DAT_ram_01046007);
    iVar2 = FUN_ram_000bca52(&DAT_ram_01046007 + (uVar1 & 0xffff),param_1,&uStack_c,0);
    FUN_ram_000bcaae(&DAT_ram_01046007 + ((uVar1 & 0xffff) + iVar2 & 0xffff),&DAT_ram_000c29c8);
    shell_print(&DAT_ram_01046007);
  }
  return;
}


/* ---- disassembly ----
ram:0002ef40  addi -0x24,sp,sp
ram:0002ef44  st.w r9,0x20[sp]
ram:0002ef48  st.w r8,0x1c[sp]
ram:0002ef4c  st.w lp,0x10[sp]
ram:0002ef50  st.w r28,0xc[sp]
ram:0002ef54  st.w r29,0x8[sp]
ram:0002ef58  mov r6,r28
ram:0002ef5a  st.w r7,0x18[sp]
ram:0002ef5e  movhi 0x100,r0,r17
ram:0002ef62  ld.bu 0x1b2[r17],r17
ram:0002ef66  cmp r0,r17
ram:0002ef68  be 0x0002eff6
ram:0002ef6a  movhi 0x104,r0,r16
ram:0002ef6e  ld.bu 0x5936[r16],r16
ram:0002ef72  cmp r0,r16
ram:0002ef74  bne 0x0002eff6
ram:0002ef76  movhi 0x100,r0,r15
ram:0002ef7a  ld.bu 0x1b5[r15],r15
ram:0002ef7e  cmp r0,r15
ram:0002ef80  be 0x0002eff6
ram:0002ef82  mov 0x1046007,r6
ram:0002ef88  mov 0xc29cc,r7
ram:0002ef8e  jarl 0x000bd5f2,lp
ram:0002ef92  mov 0x1046007,r6
ram:0002ef98  jarl 0x000bd5de,lp
ram:0002ef9c  zxh r10
ram:0002ef9e  mov r10,r29
ram:0002efa0  movea 0x18,sp,r14
ram:0002efa4  st.w r14,0x0[sp]
ram:0002efa8  movea 0x14,sp,r13
ram:0002efac  andi 0x7,r13,r12
ram:0002efb0  st.w r12,0x4[sp]
ram:0002efb4  mov 0x1046007,r10
ram:0002efba  mov r29,r11
ram:0002efbc  add r10,r11
ram:0002efbe  mov r11,r6
ram:0002efc0  mov r28,r7
ram:0002efc2  movea 0x0,sp,r10
ram:0002efc6  ld.w 0x0[r10],r8
ram:0002efca  ld.w 0x4[r10],r9
ram:0002efce  jarl 0x000bca52,lp
ram:0002efd2  add r10,r29
ram:0002efd4  zxh r29
ram:0002efd6  mov 0x1046007,r16
ram:0002efdc  mov r29,r17
ram:0002efde  add r16,r17
ram:0002efe0  mov r17,r6
ram:0002efe2  mov 0xc29c8,r7
ram:0002efe8  jarl 0x000bcaae,lp
ram:0002efec  mov 0x1046007,r6
ram:0002eff2  jarl 0x0002f284,lp
ram:0002eff6  LAB_ram_0002eff6: ld.w 0x10[sp],lp
ram:0002effa  ld.w 0x8[sp],r29
ram:0002effe  ld.w 0xc[sp],r28
ram:0002f002  addi 0x24,sp,sp
ram:0002f006  jmp [lp]
*/
