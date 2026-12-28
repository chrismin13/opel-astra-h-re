// Pool_InitScales @ ram:0004df34  (92 bytes)

/* copy of Pool_InitListItems (4ff98), same code */

int Pool_InitScales(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 != 0) || (param_1 = operator_new(0xf80), param_1 != 0)) {
    cxx_vec_new_default(param_1,0x10,0xf8,CScale_ctorA);
    os_schedule();
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 0xf8;
      uVar2 = uVar2 + 1 & 0xffff;
      *(undefined1 *)(iVar1 + param_1 + 0xf4) = 0;
    } while (uVar2 < 0x10);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004df34  add -0x8,sp
ram:0004df36  st.w lp,0x4[sp]
ram:0004df3a  st.w r29,0x0[sp]
ram:0004df3e  mov r6,r29
ram:0004df40  cmp r0,r29
ram:0004df42  bne 0x0004df52
ram:0004df44  movea 0xf80,r0,r6
ram:0004df48  jarl 0x000afbec,lp
ram:0004df4c  mov r10,r29
ram:0004df4e  cmp r0,r29
ram:0004df50  be 0x0004df82
ram:0004df52  LAB_ram_0004df52: mov r29,r6
ram:0004df54  mov 0x4df02,r9
ram:0004df5a  movea 0x10,r0,r7
ram:0004df5e  movea 0xf8,r0,r8
ram:0004df62  jarl 0x000af85e,lp
ram:0004df66  jarl 0x00008ac0,lp
ram:0004df6a  mov 0x0,r10
ram:0004df6c  LAB_ram_0004df6c: mov r10,r17
ram:0004df6e  mul 0xf8,r17,r0
ram:0004df72  add 0x1,r10
ram:0004df74  zxh r10
ram:0004df76  add r29,r17
ram:0004df78  st.b r0,0xf4[r17]
ram:0004df7c  addi -0x10,r10,r0
ram:0004df80  bnc 0x0004df6c
ram:0004df82  LAB_ram_0004df82: mov r29,r10
ram:0004df84  ld.w 0x0[sp],r29
ram:0004df88  ld.w 0x4[sp],lp
ram:0004df8c  add 0x8,sp
ram:0004df8e  jmp [lp]
*/
