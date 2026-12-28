// FUN_ram_0006352a @ ram:0006352a  (158 bytes)

void FUN_ram_0006352a(int param_1)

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
    FUN_ram_0006163c(param_1 + iVar1 + 0x2ce4);
    iVar2 = *(int *)(iVar1 + param_1 + 0x2d10);
    *(undefined1 *)(iVar1 + param_1 + 0x2d4d) = 1;
    (**(code **)(iVar2 + 0x1c))(param_1 + iVar1 + 0x2ce4 + (int)*(short *)(iVar2 + 0x18));
    uVar3 = uVar3 + 1 & 0xffff;
  } while (uVar3 < 0x20);
  return;
}


/* ---- disassembly ----
ram:0006352a  add -0x10,sp
ram:0006352c  st.w lp,0xc[sp]
ram:00063530  st.w r27,0x8[sp]
ram:00063534  st.w r28,0x4[sp]
ram:00063538  st.w r29,0x0[sp]
ram:0006353c  mov r6,r29
ram:0006353e  st.b r0,0x68[r29]
ram:00063542  st.b r0,0x6a[r29]
ram:00063546  st.b r0,0x71[r29]
ram:0006354a  st.w r0,0x6c[r29]
ram:0006354e  st.b r0,0x70[r29]
ram:00063552  st.b r0,0xd[r29]
ram:00063556  st.b r0,0x73[r29]
ram:0006355a  st.b r0,0x74[r29]
ram:0006355e  st.b r0,0x69[r29]
ram:00063562  mov 0x0,r28
ram:00063564  LAB_ram_00063564: mov r28,r27
ram:00063566  mul 0xdc,r27,r0
ram:0006356a  movea 0x2cd0,r29,r15
ram:0006356e  add r27,r15
ram:00063570  movea 0x14,r15,r6
ram:00063574  jarl 0x0006163c,lp
ram:00063578  movea 0x2cd0,r29,r17
ram:0006357c  mov r17,r16
ram:0006357e  mov r27,r13
ram:00063580  mov r27,r10
ram:00063582  add r29,r10
ram:00063584  ld.w 0x2d10[r10],r10
ram:00063588  add r29,r13
ram:0006358a  mov 0x1,r11
ram:0006358c  st.b r11,0x2d4d[r13]
ram:00063590  ld.h 0x18[r10],r13
ram:00063594  add r27,r16
ram:00063596  ld.w 0x1c[r10],r11
ram:0006359a  movea 0x14,r16,r6
ram:0006359e  add r13,r6
ram:000635a0  mov 0x635a8,lp
ram:000635a6  jmp [r11]
ram:000635a8  add 0x1,r28
ram:000635aa  zxh r28
ram:000635ac  addi -0x20,r28,r0
ram:000635b0  bnc 0x00063564
ram:000635b2  ld.w 0x8[sp],r27
ram:000635b6  ld.w 0x4[sp],r28
ram:000635ba  ld.w 0x0[sp],r29
ram:000635be  ld.w 0xc[sp],lp
ram:000635c2  addi 0x10,sp,sp
ram:000635c6  jmp [lp]
*/
