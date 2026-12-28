// FUN_ram_00063564 @ ram:00063564  (158 bytes)

void FUN_ram_00063564(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  *(undefined1 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  *(undefined1 *)(param_1 + 0x71) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x70) = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(undefined1 *)(param_1 + 0x73) = 0;
  *(undefined1 *)(param_1 + 0x74) = 0;
  *(undefined1 *)(param_1 + 0x69) = 0;
  uVar3 = 0;
  do {
    iVar1 = uVar3 * 0xdc;
    FUN_ram_00061676(param_1 + iVar1 + 0x2ce4);
    iVar2 = *(int *)(iVar1 + param_1 + 0x2d10);
    *(undefined1 *)(iVar1 + param_1 + 0x2d4d) = 1;
    (**(code **)(iVar2 + 0x1c))(param_1 + iVar1 + 0x2ce4 + (int)*(short *)(iVar2 + 0x18));
    uVar3 = uVar3 + 1 & 0xffff;
  } while (uVar3 < 0x20);
  return;
}


/* ---- disassembly ----
ram:00063564  add -0x10,sp
ram:00063566  st.w lp,0xc[sp]
ram:0006356a  st.w r27,0x8[sp]
ram:0006356e  st.w r28,0x4[sp]
ram:00063572  st.w r29,0x0[sp]
ram:00063576  mov r6,r29
ram:00063578  st.b r0,0x68[r29]
ram:0006357c  st.b r0,0x6a[r29]
ram:00063580  st.b r0,0x71[r29]
ram:00063584  st.w r0,0x6c[r29]
ram:00063588  st.b r0,0x70[r29]
ram:0006358c  st.b r0,0xd[r29]
ram:00063590  st.b r0,0x73[r29]
ram:00063594  st.b r0,0x74[r29]
ram:00063598  st.b r0,0x69[r29]
ram:0006359c  mov 0x0,r28
ram:0006359e  LAB_ram_0006359e: mov r28,r27
ram:000635a0  mul 0xdc,r27,r0
ram:000635a4  movea 0x2cd0,r29,r15
ram:000635a8  add r27,r15
ram:000635aa  movea 0x14,r15,r6
ram:000635ae  jarl 0x00061676,lp
ram:000635b2  movea 0x2cd0,r29,r17
ram:000635b6  mov r17,r16
ram:000635b8  mov r27,r13
ram:000635ba  mov r27,r10
ram:000635bc  add r29,r10
ram:000635be  ld.w 0x2d10[r10],r10
ram:000635c2  add r29,r13
ram:000635c4  mov 0x1,r11
ram:000635c6  st.b r11,0x2d4d[r13]
ram:000635ca  ld.h 0x18[r10],r13
ram:000635ce  add r27,r16
ram:000635d0  ld.w 0x1c[r10],r11
ram:000635d4  movea 0x14,r16,r6
ram:000635d8  add r13,r6
ram:000635da  mov 0x635e2,lp
ram:000635e0  jmp [r11]
ram:000635e2  add 0x1,r28
ram:000635e4  zxh r28
ram:000635e6  addi -0x20,r28,r0
ram:000635ea  bnc 0x0006359e
ram:000635ec  ld.w 0x8[sp],r27
ram:000635f0  ld.w 0x4[sp],r28
ram:000635f4  ld.w 0x0[sp],r29
ram:000635f8  ld.w 0xc[sp],lp
ram:000635fc  addi 0x10,sp,sp
ram:00063600  jmp [lp]
*/
