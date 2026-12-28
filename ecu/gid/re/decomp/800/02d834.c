// FUN_ram_0002d834 @ ram:0002d834  (86 bytes)

void FUN_ram_0002d834(uint param_1,undefined1 *param_2)

{
  if (0x101 < param_1) {
    if (param_1 == 0x102) {
      FUN_ram_0002ed1a(0x16,8);
      log_printf("Buffer freed");
      DAT_ram_010001ab = 0;
    }
    else if (param_1 < 0x104) {
      FUN_ram_0002cc0e();
    }
    else if (param_1 == 0x104) {
      DAT_ram_010001a8 = *param_2;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0002d834  add -0x4,sp
ram:0002d836  st.w lp,0x0[sp]
ram:0002d83a  mov r6,r10
ram:0002d83c  movea 0x102,r0,r18
ram:0002d840  cmp r18,r10
ram:0002d842  bc 0x0002d882
ram:0002d844  be 0x0002d852
ram:0002d846  movea 0x104,r0,r18
ram:0002d84a  cmp r18,r10
ram:0002d84c  bc 0x0002d870
ram:0002d84e  be 0x0002d876
ram:0002d850  br 0x0002d882
ram:0002d852  LAB_ram_0002d852: movea 0x16,r0,r6
ram:0002d856  mov 0x8,r7
ram:0002d858  jarl 0x0002ed1a,lp
ram:0002d85c  mov 0xc267a,r6
ram:0002d862  jarl 0x0002ed62,lp
ram:0002d866  movhi 0x100,r0,r1
ram:0002d86a  st.b r0,0x1ab[r1]
ram:0002d86e  br 0x0002d882
ram:0002d870  LAB_ram_0002d870: jarl 0x0002cc0e,lp
ram:0002d874  br 0x0002d882
ram:0002d876  LAB_ram_0002d876: ld.bu 0x0[r7],r17
ram:0002d87a  movhi 0x100,r0,r1
ram:0002d87e  st.b r17,0x1a8[r1]
ram:0002d882  LAB_ram_0002d882: ld.w 0x0[sp],lp
ram:0002d886  add 0x4,sp
ram:0002d888  jmp [lp]
*/
