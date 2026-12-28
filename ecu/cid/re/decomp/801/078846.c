// CBcMenuPage_SetNames @ ram:00078846  (154 bytes)

/* Texts: distance, average speed, fuel used or average consumption, all values; inferred: read in
   the code, not tried in the emulator */

void CBcMenuPage_SetNames(int param_1)

{
  undefined4 uVar1;
  
  CWodTextItem_SetTextId(param_1 + 0xf4,4);
  uVar1 = UnitText_Get(&units_now,0);
  CBcFunctionNameItem_SetText(param_1 + 0x688,uVar1);
  uVar1 = UnitText_Get(&units_now,1);
  CBcFunctionNameItem_SetText(param_1 + 0x7a0,uVar1);
  if (*(char *)(param_1 + 0x90) == '\0') {
    uVar1 = UnitText_Get(&units_now,2);
    CBcFunctionNameItem_SetText(param_1 + 0x8b8,uVar1);
  }
  else {
    uVar1 = UnitText_Get(&units_now,3);
    CBcFunctionNameItem_SetText(param_1 + 0x8b8,uVar1);
  }
  uVar1 = UnitText_Get(&units_now,8);
  CBcFunctionNameItem_SetText(param_1 + 0x9d0,uVar1);
  return;
}


/* ---- disassembly ----
ram:00078846  add -0x8,sp
ram:00078848  st.w lp,0x4[sp]
ram:0007884c  st.w r29,0x0[sp]
ram:00078850  mov r6,r29
ram:00078852  movea 0xf4,r29,r6
ram:00078856  mov 0x4,r7
ram:00078858  jarl 0x0008a810,lp
ram:0007885c  mov 0x10c27d0,r6
ram:00078862  mov 0x0,r7
ram:00078864  jarl 0x000a3a50,lp
ram:00078868  movea 0x688,r29,r6
ram:0007886c  mov r10,r7
ram:0007886e  jarl 0x00079600,lp
ram:00078872  mov 0x10c27d0,r6
ram:00078878  mov 0x1,r7
ram:0007887a  jarl 0x000a3a50,lp
ram:0007887e  movea 0x7a0,r29,r6
ram:00078882  mov r10,r7
ram:00078884  jarl 0x00079600,lp
ram:00078888  ld.bu 0x90[r29],r17
ram:0007888c  cmp r0,r17
ram:0007888e  bne 0x000788a8
ram:00078890  mov 0x10c27d0,r6
ram:00078896  mov 0x2,r7
ram:00078898  jarl 0x000a3a50,lp
ram:0007889c  movea 0x8b8,r29,r6
ram:000788a0  mov r10,r7
ram:000788a2  jarl 0x00079600,lp
ram:000788a6  br 0x000788be
ram:000788a8  LAB_ram_000788a8: mov 0x10c27d0,r6
ram:000788ae  mov 0x3,r7
ram:000788b0  jarl 0x000a3a50,lp
ram:000788b4  movea 0x8b8,r29,r6
ram:000788b8  mov r10,r7
ram:000788ba  jarl 0x00079600,lp
ram:000788be  LAB_ram_000788be: mov 0x10c27d0,r6
ram:000788c4  mov 0x8,r7
ram:000788c6  jarl 0x000a3a50,lp
ram:000788ca  movea 0x9d0,r29,r6
ram:000788ce  mov r10,r7
ram:000788d0  jarl 0x00079600,lp
ram:000788d4  ld.w 0x4[sp],lp
ram:000788d8  ld.w 0x0[sp],r29
ram:000788dc  add 0x8,sp
ram:000788de  jmp [lp]
*/
