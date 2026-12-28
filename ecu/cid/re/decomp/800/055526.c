// CMenuCtrlPanel_StartCollapse @ ram:00055526  (54 bytes)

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
ram:00055526  add -0x8,sp
ram:00055528  st.w lp,0x4[sp]
ram:0005552c  st.w r29,0x0[sp]
ram:00055530  mov r6,r29
ram:00055532  ld.h 0x18a[r29],r17
ram:00055536  andi 0x1c00,r17,r16
ram:0005553a  addi -0x400,r16,r0
ram:0005553e  bne 0x00055550
ram:00055540  jarl 0x000554e8,lp
ram:00055544  movea 0x6a0,r29,r6
ram:00055548  mov r10,r7
ram:0005554a  mov 0x0,r8
ram:0005554c  jarl 0x0003852e,lp
ram:00055550  LAB_ram_00055550: ld.w 0x0[sp],r29
ram:00055554  ld.w 0x4[sp],lp
ram:00055558  add 0x8,sp
ram:0005555a  jmp [lp]
*/
