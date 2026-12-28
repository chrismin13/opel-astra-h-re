// FUN_ram_0003c1a8 @ ram:0003c1a8  (50 bytes)

void FUN_ram_0003c1a8(char param_1,undefined1 param_2,undefined2 param_3)

{
  if (param_1 != '\0') {
    DAT_ram_01000249 = param_2;
    DAT_ram_010084dc = param_3;
  }
  DAT_ram_01000248 = param_1 != '\0';
  return;
}


/* ---- disassembly ----
ram:0003c1a8  zxb r6
ram:0003c1aa  zxb r7
ram:0003c1ac  zxh r8
ram:0003c1ae  mov r6,r17
ram:0003c1b0  cmp r0,r17
ram:0003c1b2  be 0x0003c1d0
ram:0003c1b4  mov 0x1,r16
ram:0003c1b6  movhi 0x100,r0,r1
ram:0003c1ba  st.b r16,0x248[r1]
ram:0003c1be  movhi 0x100,r0,r1
ram:0003c1c2  st.b r7,0x249[r1]
ram:0003c1c6  movhi 0x101,r0,r1
ram:0003c1ca  st.h r8,-0x7b24[r1]
ram:0003c1ce  br 0x0003c1d8
ram:0003c1d0  LAB_ram_0003c1d0: movhi 0x100,r0,r1
ram:0003c1d4  st.b r0,0x248[r1]
ram:0003c1d8  LAB_ram_0003c1d8: jmp [lp]
*/
