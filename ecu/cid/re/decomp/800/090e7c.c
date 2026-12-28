// FuMain_get @ ram:00090e7c  (68 bytes)

/* Single instance of the main unit */

undefined * FuMain_get(void)

{
  if (fumain_ready == 0) {
    fumain_ready = 1;
    FuMain_ctor(&DAT_ram_010b7b48,0xc,5);
    cxx_register_static_dtor(&DAT_ram_010827fc);
  }
  return &DAT_ram_010b7b48;
}


/* ---- disassembly ----
ram:00090e7c  add -0x4,sp
ram:00090e7e  st.w lp,0x0[sp]
ram:00090e82  movhi 0x10c,r0,r19
ram:00090e86  ld.w -0x5ff0[r19],r19
ram:00090e8a  cmp r0,r19
ram:00090e8c  bne 0x00090eb0
ram:00090e8e  mov 0x1,r19
ram:00090e90  movhi 0x10c,r0,r1
ram:00090e94  st.w r19,-0x5ff0[r1]
ram:00090e98  mov 0x10b7b48,r6
ram:00090e9e  mov 0xc,r7
ram:00090ea0  mov 0x5,r8
ram:00090ea2  jarl 0x000913d2,lp
ram:00090ea6  mov 0x10827fc,r6
ram:00090eac  jarl 0x000af25e,lp
ram:00090eb0  LAB_ram_00090eb0: mov 0x10b7b48,r11
ram:00090eb6  mov r11,r10
ram:00090eb8  ld.w 0x0[sp],lp
ram:00090ebc  add 0x4,sp
ram:00090ebe  jmp [lp]
*/
