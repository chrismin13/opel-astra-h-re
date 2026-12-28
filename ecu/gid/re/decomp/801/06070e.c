// FUN_ram_0006070e @ ram:0006070e  (104 bytes)

int FUN_ram_0006070e(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0xd8), param_1 != 0)) {
    FUN_ram_00060b8a(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d15ac;
    *(undefined4 *)(param_1 + 200) = 0;
    *(undefined1 *)(param_1 + 0x6a) = 1;
    *(undefined1 *)(param_1 + 0xd) = 0;
    *(undefined1 *)(param_1 + 0xcc) = 0;
    *(undefined1 *)(param_1 + 0xcd) = 0;
    *(undefined1 *)(param_1 + 0xce) = 0;
    *(undefined1 *)(param_1 + 0xcf) = 0;
    *(undefined1 *)(param_1 + 0xd0) = 0;
    *(undefined1 *)(param_1 + 0xd1) = 0;
    *(undefined2 *)(param_1 + 0xd4) = 0xffff;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0006070e  add -0x8,sp
ram:00060710  st.w lp,0x4[sp]
ram:00060714  st.w r29,0x0[sp]
ram:00060718  mov r6,r29
ram:0006071a  cmp r0,r29
ram:0006071c  bne 0x0006072c
ram:0006071e  movea 0xd8,r0,r6
ram:00060722  jarl 0x000b6166,lp
ram:00060726  mov r10,r29
ram:00060728  cmp r0,r29
ram:0006072a  be 0x00060768
ram:0006072c  LAB_ram_0006072c: mov r29,r6
ram:0006072e  jarl 0x00060b8a,lp
ram:00060732  mov 0xd15ac,r17
ram:00060738  st.w r17,0x2c[r29]
ram:0006073c  st.w r0,0xc8[r29]
ram:00060740  mov 0x1,r16
ram:00060742  st.b r16,0x6a[r29]
ram:00060746  st.b r0,0xd[r29]
ram:0006074a  st.b r0,0xcc[r29]
ram:0006074e  st.b r0,0xcd[r29]
ram:00060752  st.b r0,0xce[r29]
ram:00060756  st.b r0,0xcf[r29]
ram:0006075a  st.b r0,0xd0[r29]
ram:0006075e  st.b r0,0xd1[r29]
ram:00060762  mov -0x1,r15
ram:00060764  st.h r15,0xd4[r29]
ram:00060768  LAB_ram_00060768: mov r29,r10
ram:0006076a  ld.w 0x0[sp],r29
ram:0006076e  ld.w 0x4[sp],lp
ram:00060772  add 0x8,sp
ram:00060774  jmp [lp]
*/
