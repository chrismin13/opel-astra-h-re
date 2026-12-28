// FuBC_get @ ram:00071a1c  (64 bytes)

/* Singleton at 0x102A2EC */

undefined * FuBC_get(void)

{
  if (fubc_ready == 0) {
    fubc_ready = 1;
    FuBC_ctor(&fubc);
    cxx_register_static_dtor(&DAT_ram_01082784);
  }
  return &fubc;
}


/* ---- disassembly ----
ram:00071a1c  add -0x4,sp
ram:00071a1e  st.w lp,0x0[sp]
ram:00071a22  movhi 0x10b,r0,r19
ram:00071a26  ld.w 0x4e04[r19],r19
ram:00071a2a  cmp r0,r19
ram:00071a2c  bne 0x00071a4c
ram:00071a2e  mov 0x1,r19
ram:00071a30  movhi 0x10b,r0,r1
ram:00071a34  st.w r19,0x4e04[r1]
ram:00071a38  mov 0x10aa954,r6
ram:00071a3e  jarl 0x00070bd0,lp
ram:00071a42  mov 0x1082784,r6
ram:00071a48  jarl 0x000af25e,lp
ram:00071a4c  LAB_ram_00071a4c: mov 0x10aa954,r11
ram:00071a52  mov r11,r10
ram:00071a54  ld.w 0x0[sp],lp
ram:00071a58  add 0x4,sp
ram:00071a5a  jmp [lp]
*/
