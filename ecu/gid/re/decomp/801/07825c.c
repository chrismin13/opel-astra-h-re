// FUN_ram_0007825c @ ram:0007825c  (96 bytes)

int FUN_ram_0007825c(undefined4 param_1,short param_2)

{
  if (param_2 < 0x231) {
    if (param_2 < -0x140) {
      param_2 = -0x140;
      FUN_ram_0002ea78(0xf,8);
      log_printf("outside temp limited to minimum display value");
    }
  }
  else {
    param_2 = 0x230;
    FUN_ram_0002ea78(0xf,8);
    log_printf("outside temp limited to maximum display value");
  }
  return (int)param_2;
}


/* ---- disassembly ----
ram:0007825c  add -0x8,sp
ram:0007825e  st.w lp,0x4[sp]
ram:00078262  st.w r29,0x0[sp]
ram:00078266  sxh r7
ram:00078268  mov r7,r29
ram:0007826a  mov r7,r17
ram:0007826c  addi -0x230,r17,r0
ram:00078270  ble 0x0007828a
ram:00078272  movea 0x230,r0,r29
ram:00078276  mov 0xf,r6
ram:00078278  mov 0x8,r7
ram:0007827a  jarl 0x0002ea78,lp
ram:0007827e  mov 0xd59e4,r6
ram:00078284  jarl 0x0002eac0,lp
ram:00078288  br 0x000782a8
ram:0007828a  LAB_ram_0007828a: mov r7,r16
ram:0007828c  addi 0x140,r16,r0
ram:00078290  bge 0x000782a8
ram:00078292  movea -0x140,r0,r29
ram:00078296  mov 0xf,r6
ram:00078298  mov 0x8,r7
ram:0007829a  jarl 0x0002ea78,lp
ram:0007829e  mov 0xd5a14,r6
ram:000782a4  jarl 0x0002eac0,lp
ram:000782a8  LAB_ram_000782a8: mov r29,r15
ram:000782aa  mov r15,r11
ram:000782ac  sxh r11
ram:000782ae  mov r11,r10
ram:000782b0  ld.w 0x4[sp],lp
ram:000782b4  ld.w 0x0[sp],r29
ram:000782b8  add 0x8,sp
ram:000782ba  jmp [lp]
*/
