// CList_Release @ ram:00054e9c  (206 bytes)

/* gives the object back to its pool */

void CList_Release(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = CDisplayManager_Get();
  Pool_ReleaseList(iVar1 + 4,param_1);
  ListRange_Clear(param_1 + 0x704);
  TimerObj_stop(&DAT_ram_010a8f54);
  TimerObj_stop(&DAT_ram_010a8f68);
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
ram:00054e9c  add -0xc,sp
ram:00054e9e  st.w lp,0x8[sp]
ram:00054ea2  st.w r28,0x4[sp]
ram:00054ea6  st.w r29,0x0[sp]
ram:00054eaa  mov r6,r29
ram:00054eac  jarl 0x0004e1e0,lp
ram:00054eb0  movea 0x4,r10,r6
ram:00054eb4  mov r29,r7
ram:00054eb6  jarl 0x0004b4c4,lp
ram:00054eba  movea 0x704,r29,r6
ram:00054ebe  jarl 0x00051e7c,lp
ram:00054ec2  mov 0x10a8f54,r6
ram:00054ec8  jarl 0x0003858c,lp
ram:00054ecc  mov 0x10a8f68,r6
ram:00054ed2  jarl 0x0003858c,lp
ram:00054ed6  ld.w 0x124[r29],r13
ram:00054eda  ld.h 0x58[r13],r16
ram:00054ede  ld.w 0x5c[r13],r14
ram:00054ee2  movea 0xf8,r29,r6
ram:00054ee6  mov 0x54ef0,lp
ram:00054eec  add r16,r6
ram:00054eee  jmp [r14]
ram:00054ef0  ld.w 0xa8[r29],r13
ram:00054ef4  ld.h 0x58[r13],r12
ram:00054ef8  ld.w 0x5c[r13],r10
ram:00054efc  movea 0x7c,r29,r6
ram:00054f00  mov 0x54f0a,lp
ram:00054f06  add r12,r6
ram:00054f08  jmp [r10]
ram:00054f0a  mov 0x0,r28
ram:00054f0c  br 0x00054f3a
ram:00054f0e  LAB_ram_00054f0e: mulhi 0xd8,r28,r15
ram:00054f12  movea 0x1dc,r29,r16
ram:00054f16  mov r15,r17
ram:00054f18  add r29,r17
ram:00054f1a  ld.w 0x208[r17],r10
ram:00054f1e  mov r16,r14
ram:00054f20  ld.h 0x58[r10],r12
ram:00054f24  ld.w 0x5c[r10],r11
ram:00054f28  add r14,r15
ram:00054f2a  mov 0x54f36,lp
ram:00054f30  mov r12,r6
ram:00054f32  add r15,r6
ram:00054f34  jmp [r11]
ram:00054f36  add 0x1,r28
ram:00054f38  zxb r28
ram:00054f3a  LAB_ram_00054f3a: ld.bu 0x1d9[r29],r17
ram:00054f3e  cmp r17,r28
ram:00054f40  bc 0x00054f0e
ram:00054f42  movhi 0x108,r0,r6
ram:00054f46  ld.w 0x410[r6],r6
ram:00054f4a  mov 0x8,r7
ram:00054f4c  jarl 0x0002e1c2,lp
ram:00054f50  mov 0xc839c,r6
ram:00054f56  jarl 0x0002e21e,lp
ram:00054f5a  ld.w 0x4[sp],r28
ram:00054f5e  ld.w 0x0[sp],r29
ram:00054f62  ld.w 0x8[sp],lp
ram:00054f66  add 0xc,sp
ram:00054f68  jmp [lp]
*/
