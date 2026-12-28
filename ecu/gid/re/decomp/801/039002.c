// FUN_ram_00039002 @ ram:00039002  (58 bytes)

int FUN_ram_00039002(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x20), param_1 != 0)) {
    *(undefined2 *)(param_1 + 0x18) = 0;
    *(undefined2 *)(param_1 + 0x1a) = 0;
    *(undefined2 *)(param_1 + 0x1c) = 0;
    *(undefined2 *)(param_1 + 0x14) = 0;
    *(undefined2 *)(param_1 + 0x16) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00039002  add -0x4,sp
ram:00039004  st.w lp,0x0[sp]
ram:00039008  cmp r0,r6
ram:0003900a  bne 0x0003901c
ram:0003900c  movea 0x20,r0,r6
ram:00039010  jarl 0x000b6166,lp
ram:00039014  mov r10,r11
ram:00039016  mov r11,r6
ram:00039018  cmp r0,r6
ram:0003901a  be 0x00039030
ram:0003901c  LAB_ram_0003901c: st.h r0,0x18[r6]
ram:00039020  st.h r0,0x1a[r6]
ram:00039024  st.h r0,0x1c[r6]
ram:00039028  st.h r0,0x14[r6]
ram:0003902c  st.h r0,0x16[r6]
ram:00039030  LAB_ram_00039030: mov r6,r11
ram:00039032  mov r11,r10
ram:00039034  ld.w 0x0[sp],lp
ram:00039038  add 0x4,sp
ram:0003903a  jmp [lp]
*/
