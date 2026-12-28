// FUN_ram_000a9914 @ ram:000a9914  (180 bytes)

void FUN_ram_000a9914(void)

{
  FUN_ram_000222c2(&DAT_ram_01071c2c,&DAT_ram_01002594);
  FUN_ram_000222c2(&DAT_ram_01071c68,&DAT_ram_010025d0);
  FUN_ram_000222c2(&DAT_ram_01071ca4,&DAT_ram_0100260c);
  FUN_ram_000222c2(&DAT_ram_01071ce0,&DAT_ram_01002648);
  FUN_ram_000222c2(&DAT_ram_01071d1c,&DAT_ram_01002684);
  FUN_ram_000222c2(&DAT_ram_01071d58,&DAT_ram_010026c0);
  FUN_ram_000222c2(&DAT_ram_01071d94,&DAT_ram_010026fc);
  FUN_ram_000222c2(&DAT_ram_01071dd0,&DAT_ram_01002738);
  FUN_ram_000222c2(&DAT_ram_01071e0c,&DAT_ram_01002774);
  FUN_ram_000222c2(&DAT_ram_01071e48,&DAT_ram_010027b0);
  FUN_ram_0001e12e(5);
  return;
}


/* ---- disassembly ----
ram:000a9914  add -0x4,sp
ram:000a9916  st.w lp,0x0[sp]
ram:000a991a  mov 0x1071c2c,r6
ram:000a9920  mov 0x1002594,r7
ram:000a9926  jarl 0x000222c2,lp
ram:000a992a  mov 0x1071c68,r6
ram:000a9930  mov 0x10025d0,r7
ram:000a9936  jarl 0x000222c2,lp
ram:000a993a  mov 0x1071ca4,r6
ram:000a9940  mov 0x100260c,r7
ram:000a9946  jarl 0x000222c2,lp
ram:000a994a  mov 0x1071ce0,r6
ram:000a9950  mov 0x1002648,r7
ram:000a9956  jarl 0x000222c2,lp
ram:000a995a  mov 0x1071d1c,r6
ram:000a9960  mov 0x1002684,r7
ram:000a9966  jarl 0x000222c2,lp
ram:000a996a  mov 0x1071d58,r6
ram:000a9970  mov 0x10026c0,r7
ram:000a9976  jarl 0x000222c2,lp
ram:000a997a  mov 0x1071d94,r6
ram:000a9980  mov 0x10026fc,r7
ram:000a9986  jarl 0x000222c2,lp
ram:000a998a  mov 0x1071dd0,r6
ram:000a9990  mov 0x1002738,r7
ram:000a9996  jarl 0x000222c2,lp
ram:000a999a  mov 0x1071e0c,r6
ram:000a99a0  mov 0x1002774,r7
ram:000a99a6  jarl 0x000222c2,lp
ram:000a99aa  mov 0x1071e48,r6
ram:000a99b0  mov 0x10027b0,r7
ram:000a99b6  jarl 0x000222c2,lp
ram:000a99ba  mov 0x5,r6
ram:000a99bc  jarl 0x0001e12e,lp
ram:000a99c0  ld.w 0x0[sp],lp
ram:000a99c4  add 0x4,sp
ram:000a99c6  jmp [lp]
*/
