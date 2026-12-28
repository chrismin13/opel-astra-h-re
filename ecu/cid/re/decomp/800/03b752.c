// StackSup_Configure @ ram:0003b752  (50 bytes)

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
ram:0003b752  zxb r6
ram:0003b754  zxb r7
ram:0003b756  zxh r8
ram:0003b758  mov r6,r17
ram:0003b75a  cmp r0,r17
ram:0003b75c  be 0x0003b77a
ram:0003b75e  mov 0x1,r16
ram:0003b760  movhi 0x108,r0,r1
ram:0003b764  st.b r16,0x248[r1]
ram:0003b768  movhi 0x108,r0,r1
ram:0003b76c  st.b r7,0x249[r1]
ram:0003b770  movhi 0x109,r0,r1
ram:0003b774  st.h r8,-0x7348[r1]
ram:0003b778  br 0x0003b782
ram:0003b77a  LAB_ram_0003b77a: movhi 0x108,r0,r1
ram:0003b77e  st.b r0,0x248[r1]
ram:0003b782  LAB_ram_0003b782: jmp [lp]
*/
