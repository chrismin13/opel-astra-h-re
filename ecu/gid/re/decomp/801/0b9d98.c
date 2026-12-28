// FUN_ram_000b9d98 @ ram:000b9d98  (94 bytes)

void FUN_ram_000b9d98(int *param_1)

{
  if (*param_1 == 0xe) {
    if (((undefined4 *)param_1[2])[1] == 1) {
      FUN_ram_000bb53c(*(undefined4 *)param_1[2]);
    }
  }
  else {
    if ((*param_1 == 0xf) && (DAT_ram_01046094 != 0xfffffff)) {
      thunk_FUN_ram_000b835c();
      FUN_ram_000b8280();
    }
    FUN_ram_000b9d02(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000b9d98  add -0x8,sp
ram:000b9d9a  st.w lp,0x4[sp]
ram:000b9d9e  st.w r29,0x0[sp]
ram:000b9da2  mov r6,r29
ram:000b9da4  ld.w 0x0[r29],r10
ram:000b9da8  cmp 0xe,r10
ram:000b9daa  be 0x000b9db2
ram:000b9dac  cmp 0xf,r10
ram:000b9dae  be 0x000b9dc8
ram:000b9db0  br 0x000b9de4
ram:000b9db2  LAB_ram_000b9db2: ld.w 0x8[r29],r10
ram:000b9db6  ld.w 0x4[r10],r17
ram:000b9dba  cmp 0x1,r17
ram:000b9dbc  bne 0x000b9dea
ram:000b9dbe  ld.w 0x0[r10],r6
ram:000b9dc2  jarl 0x000bb53c,lp
ram:000b9dc6  br 0x000b9dea
ram:000b9dc8  LAB_ram_000b9dc8: movhi 0x104,r0,r6
ram:000b9dcc  ld.w 0x6094[r6],r6
ram:000b9dd0  movhi 0x1000,r0,r16
ram:000b9dd4  movea -0x1,r16,r16
ram:000b9dd8  cmp r16,r6
ram:000b9dda  be 0x000b9de4
ram:000b9ddc  jarl 0x000b73e6,lp
ram:000b9de0  jarl 0x000b8280,lp
ram:000b9de4  LAB_ram_000b9de4: mov r29,r6
ram:000b9de6  jarl 0x000b9d02,lp
ram:000b9dea  LAB_ram_000b9dea: ld.w 0x0[sp],r29
ram:000b9dee  ld.w 0x4[sp],lp
ram:000b9df2  add 0x8,sp
ram:000b9df4  jmp [lp]
*/
