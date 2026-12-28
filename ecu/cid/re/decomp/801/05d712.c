// Tpl_FocusFramePicture @ ram:0005d712  (24 bytes)

/* Picture 0: red or grey bar for the selected entry */

undefined4 Tpl_FocusFramePicture(char *param_1)

{
  undefined4 *puVar1;
  
  if (*param_1 == '\0') {
    puVar1 = *(undefined4 **)(param_1 + 0x34);
  }
  else {
    puVar1 = *(undefined4 **)(param_1 + 0x18);
  }
  return *puVar1;
}


/* ---- disassembly ----
ram:0005d712  ld.bu 0x0[r6],r17
ram:0005d716  cmp r0,r17
ram:0005d718  be 0x0005d720
ram:0005d71a  ld.w 0x18[r6],r10
ram:0005d71e  br 0x0005d724
ram:0005d720  LAB_ram_0005d720: ld.w 0x34[r6],r10
ram:0005d724  LAB_ram_0005d724: ld.w 0x0[r10],r10
ram:0005d728  jmp [lp]
*/
