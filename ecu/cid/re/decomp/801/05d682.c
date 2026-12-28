// Tpl_MenuItemColor @ ram:0005d682  (42 bytes)

/* colours for state 1 plain, 2 with bit 0, 3 selectable, 4 cursor */

undefined4 Tpl_MenuItemColor(char *param_1,uint param_2)

{
  undefined *puVar1;
  
  puVar1 = PTR_PTR_ram_0011c7fc;
  if (*param_1 != '\0') {
    puVar1 = PTR_DAT_ram_0012019c_ram_0011c7f8;
  }
  return *(undefined4 *)(puVar1 + (param_2 & 0xff) * 4 + -4);
}


/* ---- disassembly ----
ram:0005d682  ld.bu 0x0[r6],r17
ram:0005d686  zxb r7
ram:0005d688  shl 0x2,r7
ram:0005d68a  addi -0x4,r7,r15
ram:0005d68e  cmp r0,r17
ram:0005d690  be 0x0005d69c
ram:0005d692  movhi 0x12,r0,r10
ram:0005d696  ld.w -0x3808[r10],r10
ram:0005d69a  br 0x0005d6a4
ram:0005d69c  LAB_ram_0005d69c: movhi 0x12,r0,r10
ram:0005d6a0  ld.w -0x3804[r10],r10
ram:0005d6a4  LAB_ram_0005d6a4: add r10,r15
ram:0005d6a6  ld.w 0x0[r15],r10
ram:0005d6aa  jmp [lp]
*/
