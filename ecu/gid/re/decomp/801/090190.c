// FUN_ram_00090190 @ ram:00090190  (52 bytes)

void FUN_ram_00090190(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x70) = &DAT_ram_000da098;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00090190  add -0x4,sp
ram:00090192  st.w lp,0x0[sp]
ram:00090196  mov r6,r10
ram:00090198  cmp r0,r10
ram:0009019a  be 0x000901bc
ram:0009019c  mov 0xda098,r17
ram:000901a2  st.w r17,0x70[r10]
ram:000901a6  st.w r0,0x60[r10]
ram:000901aa  st.w r0,0x64[r10]
ram:000901ae  andi 0x1,r7,r16
ram:000901b2  cmp r0,r16
ram:000901b4  be 0x000901bc
ram:000901b6  mov r10,r6
ram:000901b8  jarl 0x000b62e8,lp
ram:000901bc  LAB_ram_000901bc: ld.w 0x0[sp],lp
ram:000901c0  add 0x4,sp
ram:000901c2  jmp [lp]
*/
