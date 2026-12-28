// CList_Release @ ram:00054fbe  (206 bytes)

/* gives the object back to its pool */

void CList_Release(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = CDisplayManager_Get();
  Pool_ReleaseList(iVar1 + 4,param_1);
  ListRange_Clear(param_1 + 0x704);
  TimerObj_stop(&DAT_ram_010a9080);
  TimerObj_stop(&DAT_ram_010a9094);
  (**(code **)(*(int *)(param_1 + 0x124) + 0x5c))
            (param_1 + 0xf8 + (int)*(short *)(*(int *)(param_1 + 0x124) + 0x58));
  (**(code **)(*(int *)(param_1 + 0xa8) + 0x5c))
            (param_1 + 0x7c + (int)*(short *)(*(int *)(param_1 + 0xa8) + 0x58));
  for (uVar2 = 0; uVar2 < *(byte *)(param_1 + 0x1d9); uVar2 = uVar2 + 1 & 0xff) {
    iVar1 = *(int *)(uVar2 * 0xd8 + param_1 + 0x208);
    (**(code **)(iVar1 + 0x5c))((int)*(short *)(iVar1 + 0x58) + uVar2 * 0xd8 + param_1 + 0x1dc);
  }
  log_begin_module(DAT_ram_01080410,8);
  log_printf("List Delete()\r\n");
  return;
}


/* ---- disassembly ----
ram:00054fbe  add -0xc,sp
ram:00054fc0  st.w lp,0x8[sp]
ram:00054fc4  st.w r28,0x4[sp]
ram:00054fc8  st.w r29,0x0[sp]
ram:00054fcc  mov r6,r29
ram:00054fce  jarl 0x0004e2ea,lp
ram:00054fd2  movea 0x4,r10,r6
ram:00054fd6  mov r29,r7
ram:00054fd8  jarl 0x0004b5ce,lp
ram:00054fdc  movea 0x704,r29,r6
ram:00054fe0  jarl 0x00051f9e,lp
ram:00054fe4  mov 0x10a9080,r6
ram:00054fea  jarl 0x0003859e,lp
ram:00054fee  mov 0x10a9094,r6
ram:00054ff4  jarl 0x0003859e,lp
ram:00054ff8  ld.w 0x124[r29],r13
ram:00054ffc  ld.h 0x58[r13],r16
ram:00055000  ld.w 0x5c[r13],r14
ram:00055004  movea 0xf8,r29,r6
ram:00055008  mov 0x55012,lp
ram:0005500e  add r16,r6
ram:00055010  jmp [r14]
ram:00055012  ld.w 0xa8[r29],r13
ram:00055016  ld.h 0x58[r13],r12
ram:0005501a  ld.w 0x5c[r13],r10
ram:0005501e  movea 0x7c,r29,r6
ram:00055022  mov 0x5502c,lp
ram:00055028  add r12,r6
ram:0005502a  jmp [r10]
ram:0005502c  mov 0x0,r28
ram:0005502e  br 0x0005505c
ram:00055030  LAB_ram_00055030: mulhi 0xd8,r28,r15
ram:00055034  movea 0x1dc,r29,r16
ram:00055038  mov r15,r17
ram:0005503a  add r29,r17
ram:0005503c  ld.w 0x208[r17],r10
ram:00055040  mov r16,r14
ram:00055042  ld.h 0x58[r10],r12
ram:00055046  ld.w 0x5c[r10],r11
ram:0005504a  add r14,r15
ram:0005504c  mov 0x55058,lp
ram:00055052  mov r12,r6
ram:00055054  add r15,r6
ram:00055056  jmp [r11]
ram:00055058  add 0x1,r28
ram:0005505a  zxb r28
ram:0005505c  LAB_ram_0005505c: ld.bu 0x1d9[r29],r17
ram:00055060  cmp r17,r28
ram:00055062  bc 0x00055030
ram:00055064  movhi 0x108,r0,r6
ram:00055068  ld.w 0x410[r6],r6
ram:0005506c  mov 0x8,r7
ram:0005506e  jarl 0x0002e1d4,lp
ram:00055072  mov 0xc92d8,r6
ram:00055078  jarl 0x0002e230,lp
ram:0005507c  ld.w 0x4[sp],r28
ram:00055080  ld.w 0x0[sp],r29
ram:00055084  ld.w 0x8[sp],lp
ram:00055088  add 0xc,sp
ram:0005508a  jmp [lp]
*/
