// FuMain_get @ ram:00093136  (68 bytes)

/* Singleton getter */

undefined * FuMain_get(void)

{
  if (DAT_ram_0103a340 == 0) {
    DAT_ram_0103a340 = 1;
    FuMain_ctor(&FuMain_instance,0xc,5);
    FUN_ram_000b57d8(&DAT_ram_0100241c);
  }
  return &FuMain_instance;
}


/* ---- disassembly ----
ram:00093136  add -0x4,sp
ram:00093138  st.w lp,0x0[sp]
ram:0009313c  movhi 0x104,r0,r19
ram:00093140  ld.w -0x5cc0[r19],r19
ram:00093144  cmp r0,r19
ram:00093146  bne 0x0009316a
ram:00093148  mov 0x1,r19
ram:0009314a  movhi 0x104,r0,r1
ram:0009314e  st.w r19,-0x5cc0[r1]
ram:00093152  mov 0x1037e08,r6
ram:00093158  mov 0xc,r7
ram:0009315a  mov 0x5,r8
ram:0009315c  jarl 0x00093680,lp
ram:00093160  mov 0x100241c,r6
ram:00093166  jarl 0x000b57d8,lp
ram:0009316a  LAB_ram_0009316a: mov 0x1037e08,r11
ram:00093170  mov r11,r10
ram:00093172  ld.w 0x0[sp],lp
ram:00093176  add 0x4,sp
ram:00093178  jmp [lp]
*/
