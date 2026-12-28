// FUN_ram_0002d592 @ ram:0002d592  (86 bytes)

void FUN_ram_0002d592(uint param_1,undefined1 *param_2)

{
  if (0x101 < param_1) {
    if (param_1 == 0x102) {
      FUN_ram_0002ea78(0x16,8);
      log_printf("Buffer freed");
      DAT_ram_010001ab = 0;
    }
    else if (param_1 < 0x104) {
      FUN_ram_0002cc00();
    }
    else if (param_1 == 0x104) {
      DAT_ram_010001a8 = *param_2;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0002d592  add -0x4,sp
ram:0002d594  st.w lp,0x0[sp]
ram:0002d598  mov r6,r10
ram:0002d59a  movea 0x102,r0,r18
ram:0002d59e  cmp r18,r10
ram:0002d5a0  bc 0x0002d5e0
ram:0002d5a2  be 0x0002d5b0
ram:0002d5a4  movea 0x104,r0,r18
ram:0002d5a8  cmp r18,r10
ram:0002d5aa  bc 0x0002d5ce
ram:0002d5ac  be 0x0002d5d4
ram:0002d5ae  br 0x0002d5e0
ram:0002d5b0  LAB_ram_0002d5b0: movea 0x16,r0,r6
ram:0002d5b4  mov 0x8,r7
ram:0002d5b6  jarl 0x0002ea78,lp
ram:0002d5ba  mov 0xc34d2,r6
ram:0002d5c0  jarl 0x0002eac0,lp
ram:0002d5c4  movhi 0x100,r0,r1
ram:0002d5c8  st.b r0,0x1ab[r1]
ram:0002d5cc  br 0x0002d5e0
ram:0002d5ce  LAB_ram_0002d5ce: jarl 0x0002cc00,lp
ram:0002d5d2  br 0x0002d5e0
ram:0002d5d4  LAB_ram_0002d5d4: ld.bu 0x0[r7],r17
ram:0002d5d8  movhi 0x100,r0,r1
ram:0002d5dc  st.b r17,0x1a8[r1]
ram:0002d5e0  LAB_ram_0002d5e0: ld.w 0x0[sp],lp
ram:0002d5e4  add 0x4,sp
ram:0002d5e6  jmp [lp]
*/
