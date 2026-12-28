// CMenuCtrlPanel_StartCollapse @ ram:00055648  (54 bytes)

/* only for layout 400 */

void CMenuCtrlPanel_StartCollapse(int param_1)

{
  undefined4 uVar1;
  
  if ((*(ushort *)(param_1 + 0x18a) & 0x1c00) == 0x400) {
    uVar1 = CMenu_CollapseTime();
    TimerObj_start(param_1 + 0x6a0,uVar1,0);
  }
  return;
}


/* ---- disassembly ----
ram:00055648  add -0x8,sp
ram:0005564a  st.w lp,0x4[sp]
ram:0005564e  st.w r29,0x0[sp]
ram:00055652  mov r6,r29
ram:00055654  ld.h 0x18a[r29],r17
ram:00055658  andi 0x1c00,r17,r16
ram:0005565c  addi -0x400,r16,r0
ram:00055660  bne 0x00055672
ram:00055662  jarl 0x0005560a,lp
ram:00055666  movea 0x6a0,r29,r6
ram:0005566a  mov r10,r7
ram:0005566c  mov 0x0,r8
ram:0005566e  jarl 0x00038540,lp
ram:00055672  LAB_ram_00055672: ld.w 0x0[sp],r29
ram:00055676  ld.w 0x4[sp],lp
ram:0005567a  add 0x8,sp
ram:0005567c  jmp [lp]
*/
