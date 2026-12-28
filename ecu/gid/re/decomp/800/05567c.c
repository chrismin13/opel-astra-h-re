// FUN_ram_0005567c @ ram:0005567c  (84 bytes)

int FUN_ram_0005567c(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x38), param_1 != 0)) {
    FUN_ram_000690fc(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000ce5e4;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined2 *)(param_1 + 0x34) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005567c  add -0x8,sp
ram:0005567e  st.w lp,0x4[sp]
ram:00055682  st.w r29,0x0[sp]
ram:00055686  mov r6,r29
ram:00055688  cmp r0,r29
ram:0005568a  bne 0x0005569a
ram:0005568c  movea 0x38,r0,r6
ram:00055690  jarl 0x000b52a6,lp
ram:00055694  mov r10,r29
ram:00055696  cmp r0,r29
ram:00055698  be 0x000556c2
ram:0005569a  LAB_ram_0005569a: mov r29,r6
ram:0005569c  jarl 0x000690fc,lp
ram:000556a0  mov 0xce5e4,r17
ram:000556a6  st.w r17,0x2c[r29]
ram:000556aa  mov 0x0,r10
ram:000556ac  LAB_ram_000556ac: mov r10,r16
ram:000556ae  shl 0x2,r16
ram:000556b0  add r29,r16
ram:000556b2  st.w r0,0x30[r16]
ram:000556b6  add 0x1,r10
ram:000556b8  zxb r10
ram:000556ba  cmp 0x1,r10
ram:000556bc  bc 0x000556ac
ram:000556be  st.h r0,0x34[r29]
ram:000556c2  LAB_ram_000556c2: mov r29,r10
ram:000556c4  ld.w 0x0[sp],r29
ram:000556c8  ld.w 0x4[sp],lp
ram:000556cc  add 0x8,sp
ram:000556ce  jmp [lp]
*/
