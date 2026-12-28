// StackSup_Configure @ ram:0003b770  (50 bytes)

/* On/off, warning limit in percent, period in ms */

void StackSup_Configure(char param_1,undefined1 param_2,undefined2 param_3)

{
  if (param_1 != '\0') {
    DAT_ram_01080249 = param_2;
    DAT_ram_01088cb8 = param_3;
  }
  DAT_ram_01080248 = param_1 != '\0';
  return;
}


/* ---- disassembly ----
ram:0003b770  zxb r6
ram:0003b772  zxb r7
ram:0003b774  zxh r8
ram:0003b776  mov r6,r17
ram:0003b778  cmp r0,r17
ram:0003b77a  be 0x0003b798
ram:0003b77c  mov 0x1,r16
ram:0003b77e  movhi 0x108,r0,r1
ram:0003b782  st.b r16,0x248[r1]
ram:0003b786  movhi 0x108,r0,r1
ram:0003b78a  st.b r7,0x249[r1]
ram:0003b78e  movhi 0x109,r0,r1
ram:0003b792  st.h r8,-0x7348[r1]
ram:0003b796  br 0x0003b7a0
ram:0003b798  LAB_ram_0003b798: movhi 0x108,r0,r1
ram:0003b79c  st.b r0,0x248[r1]
ram:0003b7a0  LAB_ram_0003b7a0: jmp [lp]
*/
