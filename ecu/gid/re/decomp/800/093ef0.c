// FUN_ram_00093ef0 @ ram:00093ef0  (94 bytes)

void FUN_ram_00093ef0(int param_1)

{
  *(undefined1 *)(param_1 + 0x9e8) = 1;
  FUN_ram_0008b3de(param_1 + 0x9e4,0x8000);
  FUN_ram_0008dd90(param_1 + 0xc80,param_1 + 0x9e4);
  FUN_ram_0008dcb6(param_1 + 0x9e4,param_1 + 0x19d0);
  *(undefined1 *)(param_1 + 0xc87) = 1;
  menu_set_cursor(param_1 + 0xc80,1);
  FUN_ram_0008ddc2(param_1 + 0xc80,0x6208);
  return;
}


/* ---- disassembly ----
ram:00093ef0  add -0x8,sp
ram:00093ef2  st.w lp,0x4[sp]
ram:00093ef6  st.w r29,0x0[sp]
ram:00093efa  mov r6,r29
ram:00093efc  mov 0x1,r17
ram:00093efe  st.b r17,0x9e8[r29]
ram:00093f02  movea 0x9e4,r29,r6
ram:00093f06  ori 0x8000,r0,r7
ram:00093f0a  jarl 0x0008b3de,lp
ram:00093f0e  movea 0xc80,r29,r6
ram:00093f12  movea 0x9e4,r29,r7
ram:00093f16  jarl 0x0008dd90,lp
ram:00093f1a  movea 0x9e4,r29,r6
ram:00093f1e  movea 0x19d0,r29,r7
ram:00093f22  jarl 0x0008dcb6,lp
ram:00093f26  mov 0x1,r16
ram:00093f28  st.b r16,0xc87[r29]
ram:00093f2c  movea 0xc80,r29,r6
ram:00093f30  mov 0x1,r7
ram:00093f32  jarl 0x0008ddda,lp
ram:00093f36  movea 0xc80,r29,r6
ram:00093f3a  movea 0x6208,r0,r7
ram:00093f3e  jarl 0x0008ddc2,lp
ram:00093f42  ld.w 0x4[sp],lp
ram:00093f46  ld.w 0x0[sp],r29
ram:00093f4a  add 0x8,sp
ram:00093f4c  jmp [lp]
*/
