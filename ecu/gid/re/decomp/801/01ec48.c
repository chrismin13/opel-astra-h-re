// FUN_ram_0001ec48 @ ram:0001ec48  (52 bytes)

void FUN_ram_0001ec48(undefined1 *param_1,undefined4 param_2)

{
  *param_1 = DAT_ram_0100338c;
  FUN_ram_000acbce(param_2,&DAT_ram_0100338d,DAT_ram_0100338c);
  return;
}


/* ---- disassembly ----
ram:0001ec48  add -0x4,sp
ram:0001ec4a  st.w lp,0x0[sp]
ram:0001ec4e  mov r6,r10
ram:0001ec50  mov r7,r11
ram:0001ec52  movhi 0x100,r0,r17
ram:0001ec56  ld.bu 0x338c[r17],r17
ram:0001ec5a  st.b r17,0x0[r10]
ram:0001ec5e  mov r11,r6
ram:0001ec60  mov 0x100338d,r7
ram:0001ec66  movhi 0x100,r0,r16
ram:0001ec6a  ld.bu 0x338c[r16],r16
ram:0001ec6e  mov r16,r8
ram:0001ec70  jarl 0x000acbce,lp
ram:0001ec74  ld.w 0x0[sp],lp
ram:0001ec78  add 0x4,sp
ram:0001ec7a  jmp [lp]
*/
