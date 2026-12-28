// CCounterParkHeater_Read @ ram:0007affa  (44 bytes)

/* Accumulated count */

undefined2 CCounterParkHeater_Read(void)

{
  undefined1 uStack_7;
  undefined2 uStack_6;
  
  CRollingCounter_Get(&uStack_7,DAT_ram_010b573c,&uStack_6);
  return uStack_6;
}


/* ---- disassembly ----
ram:0007affa  add -0x8,sp
ram:0007affc  st.w lp,0x4[sp]
ram:0007b000  movhi 0x10b,r0,r7
ram:0007b004  ld.w 0x573c[r7],r7
ram:0007b008  movea 0x1,sp,r6
ram:0007b00c  movea 0x2,sp,r8
ram:0007b010  jarl 0x00070000,lp
ram:0007b014  ld.hu 0x2[sp],r17
ram:0007b018  mov r17,r11
ram:0007b01a  zxh r11
ram:0007b01c  mov r11,r10
ram:0007b01e  ld.w 0x4[sp],lp
ram:0007b022  add 0x8,sp
ram:0007b024  jmp [lp]
*/
