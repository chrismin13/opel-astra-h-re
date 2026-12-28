// FUN_ram_0003311a @ ram:0003311a  (40 bytes)

void FUN_ram_0003311a(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  FUN_ram_00033644(&DAT_ram_01003f7c,param_1,param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:0003311a  add -0x4,sp
ram:0003311c  st.w lp,0x0[sp]
ram:00033120  mov r6,r11
ram:00033122  mov r7,r12
ram:00033124  mov r8,r10
ram:00033126  zxb r10
ram:00033128  mov r11,r7
ram:0003312a  mov r12,r8
ram:0003312c  mov r10,r17
ram:0003312e  mov r17,r9
ram:00033130  mov 0x1003f7c,r6
ram:00033136  jarl 0x00033644,lp
ram:0003313a  ld.w 0x0[sp],lp
ram:0003313e  add 0x4,sp
ram:00033140  jmp [lp]
*/
