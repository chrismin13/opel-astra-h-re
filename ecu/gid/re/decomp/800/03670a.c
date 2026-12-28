// FUN_ram_0003670a @ ram:0003670a  (100 bytes)

undefined1 * FUN_ram_0003670a(undefined1 *param_1)

{
  if ((param_1 != (undefined1 *)0x0) ||
     (param_1 = (undefined1 *)FUN_ram_000b52a6(0x10), param_1 != (undefined1 *)0x0)) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    *(undefined2 *)(param_1 + 4) = 0;
    param_1[6] = 6;
    param_1[7] = 1;
    param_1[8] = 1;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xe] = 0;
    param_1[0xd] = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0003670a  add -0x4,sp
ram:0003670c  st.w lp,0x0[sp]
ram:00036710  cmp r0,r6
ram:00036712  bne 0x00036724
ram:00036714  movea 0x10,r0,r6
ram:00036718  jarl 0x000b52a6,lp
ram:0003671c  mov r10,r11
ram:0003671e  mov r11,r6
ram:00036720  cmp r0,r6
ram:00036722  be 0x00036762
ram:00036724  LAB_ram_00036724: st.b r0,0x0[r6]
ram:00036728  st.b r0,0x1[r6]
ram:0003672c  st.b r0,0x2[r6]
ram:00036730  st.b r0,0x3[r6]
ram:00036734  st.h r0,0x4[r6]
ram:00036738  mov 0x6,r17
ram:0003673a  st.b r17,0x6[r6]
ram:0003673e  mov 0x1,r16
ram:00036740  st.b r16,0x7[r6]
ram:00036744  mov 0x1,r15
ram:00036746  st.b r15,0x8[r6]
ram:0003674a  st.b r0,0x9[r6]
ram:0003674e  st.b r0,0xa[r6]
ram:00036752  st.b r0,0xb[r6]
ram:00036756  st.b r0,0xc[r6]
ram:0003675a  st.b r0,0xe[r6]
ram:0003675e  st.b r0,0xd[r6]
ram:00036762  LAB_ram_00036762: mov r6,r11
ram:00036764  mov r11,r10
ram:00036766  ld.w 0x0[sp],lp
ram:0003676a  add 0x4,sp
ram:0003676c  jmp [lp]
*/
