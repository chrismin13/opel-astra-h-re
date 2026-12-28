// FUN_ram_0003bf12 @ ram:0003bf12  (50 bytes)

void FUN_ram_0003bf12(char param_1,undefined1 param_2,undefined2 param_3)

{
  if (param_1 != '\0') {
    DAT_ram_01000249 = param_2;
    DAT_ram_010084e0 = param_3;
  }
  DAT_ram_01000248 = param_1 != '\0';
  return;
}


/* ---- disassembly ----
ram:0003bf12  zxb r6
ram:0003bf14  zxb r7
ram:0003bf16  zxh r8
ram:0003bf18  mov r6,r17
ram:0003bf1a  cmp r0,r17
ram:0003bf1c  be 0x0003bf3a
ram:0003bf1e  mov 0x1,r16
ram:0003bf20  movhi 0x100,r0,r1
ram:0003bf24  st.b r16,0x248[r1]
ram:0003bf28  movhi 0x100,r0,r1
ram:0003bf2c  st.b r7,0x249[r1]
ram:0003bf30  movhi 0x101,r0,r1
ram:0003bf34  st.h r8,-0x7b20[r1]
ram:0003bf38  br 0x0003bf42
ram:0003bf3a  LAB_ram_0003bf3a: movhi 0x100,r0,r1
ram:0003bf3e  st.b r0,0x248[r1]
ram:0003bf42  LAB_ram_0003bf42: jmp [lp]
*/
