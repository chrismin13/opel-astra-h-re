// Tpl_FocusFramePicture @ ram:0005d5f0  (24 bytes)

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
ram:0005d5f0  ld.bu 0x0[r6],r17
ram:0005d5f4  cmp r0,r17
ram:0005d5f6  be 0x0005d5fe
ram:0005d5f8  ld.w 0x18[r6],r10
ram:0005d5fc  br 0x0005d602
ram:0005d5fe  LAB_ram_0005d5fe: ld.w 0x34[r6],r10
ram:0005d602  LAB_ram_0005d602: ld.w 0x0[r10],r10
ram:0005d606  jmp [lp]
*/
