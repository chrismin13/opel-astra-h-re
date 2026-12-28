// CTypewriter_Release @ ram:00064528  (158 bytes)

/* gives the object back to its pool */

void CTypewriter_Release(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  for (uVar2 = 0; uVar2 < *(byte *)(param_1 + 0x484); uVar2 = uVar2 + 1 & 0xff) {
    iVar3 = uVar2 * 4;
    iVar1 = *(int *)(*(int *)(iVar3 + param_1 + 0x404) + 0x2c);
    (**(code **)(iVar1 + 0xdc))(*(int *)(param_1 + 0x404 + iVar3) + (int)*(short *)(iVar1 + 0xd8));
    iVar1 = *(int *)(*(int *)(iVar3 + param_1 + 0x404) + 0x2c);
    (**(code **)(iVar1 + 0x5c))(*(int *)(param_1 + 0x404 + iVar3) + (int)*(short *)(iVar1 + 0x58));
    *(undefined4 *)(iVar3 + param_1 + 0x404) = 0;
  }
  *(undefined1 *)(param_1 + 0x484) = 0;
  return;
}


/* ---- disassembly ----
ram:00064528  add -0x10,sp
ram:0006452a  st.w lp,0xc[sp]
ram:0006452e  st.w r27,0x8[sp]
ram:00064532  st.w r28,0x4[sp]
ram:00064536  st.w r29,0x0[sp]
ram:0006453a  mov r6,r28
ram:0006453c  mov 0x0,r27
ram:0006453e  br 0x000645a4
ram:00064540  LAB_ram_00064540: mov r27,r29
ram:00064542  shl 0x2,r29
ram:00064544  mov r29,r16
ram:00064546  add r28,r16
ram:00064548  ld.w 0x404[r16],r14
ram:0006454c  movea 0x404,r28,r15
ram:00064550  mov r15,r13
ram:00064552  add r29,r13
ram:00064554  ld.w 0x2c[r14],r14
ram:00064558  ld.w 0x0[r13],r6
ram:0006455c  ld.h 0xd8[r14],r10
ram:00064560  ld.w 0xdc[r14],r16
ram:00064564  mov 0x64570,lp
ram:0006456a  mov r10,r17
ram:0006456c  add r17,r6
ram:0006456e  jmp [r16]
ram:00064570  mov r29,r15
ram:00064572  add r28,r15
ram:00064574  ld.w 0x404[r15],r14
ram:00064578  movea 0x404,r28,r12
ram:0006457c  add r29,r12
ram:0006457e  ld.w 0x2c[r14],r14
ram:00064582  ld.w 0x0[r12],r6
ram:00064586  ld.h 0x58[r14],r16
ram:0006458a  ld.w 0x5c[r14],r15
ram:0006458e  mov 0x6459a,lp
ram:00064594  mov r16,r10
ram:00064596  add r10,r6
ram:00064598  jmp [r15]
ram:0006459a  add r28,r29
ram:0006459c  st.w r0,0x404[r29]
ram:000645a0  add 0x1,r27
ram:000645a2  zxb r27
ram:000645a4  LAB_ram_000645a4: ld.bu 0x484[r28],r11
ram:000645a8  cmp r11,r27
ram:000645aa  bc 0x00064540
ram:000645ac  st.b r0,0x484[r28]
ram:000645b0  ld.w 0x8[sp],r27
ram:000645b4  ld.w 0x4[sp],r28
ram:000645b8  ld.w 0x0[sp],r29
ram:000645bc  ld.w 0xc[sp],lp
ram:000645c0  addi 0x10,sp,sp
ram:000645c4  jmp [lp]
*/
