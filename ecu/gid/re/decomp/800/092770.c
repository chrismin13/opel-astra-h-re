// FuMain_get @ ram:00092770  (68 bytes)

/* Singleton getter */

undefined * FuMain_get(void)

{
  if (DAT_ram_01039a18 == 0) {
    DAT_ram_01039a18 = 1;
    FuMain_ctor(&FuMain_instance,0xc,5);
    FUN_ram_000b4918(&DAT_ram_01002418);
  }
  return &FuMain_instance;
}


/* ---- disassembly ----
ram:00092770  add -0x4,sp
ram:00092772  st.w lp,0x0[sp]
ram:00092776  movhi 0x104,r0,r19
ram:0009277a  ld.w -0x65e8[r19],r19
ram:0009277e  cmp r0,r19
ram:00092780  bne 0x000927a4
ram:00092782  mov 0x1,r19
ram:00092784  movhi 0x104,r0,r1
ram:00092788  st.w r19,-0x65e8[r1]
ram:0009278c  mov 0x10374e0,r6
ram:00092792  mov 0xc,r7
ram:00092794  mov 0x5,r8
ram:00092796  jarl 0x00092cba,lp
ram:0009279a  mov 0x1002418,r6
ram:000927a0  jarl 0x000b4918,lp
ram:000927a4  LAB_ram_000927a4: mov 0x10374e0,r11
ram:000927aa  mov r11,r10
ram:000927ac  ld.w 0x0[sp],lp
ram:000927b0  add 0x4,sp
ram:000927b2  jmp [lp]
*/
