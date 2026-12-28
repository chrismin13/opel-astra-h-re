// FUN_ram_00075ad8 @ ram:00075ad8  (82 bytes)

void FUN_ram_00075ad8(undefined4 param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_00070fae(param_1);
  if (param_2 != (uint *)0x0) {
    if ((iVar1 == 0) || (iVar1 == 1)) {
      if (999999999 < *param_2) {
        *param_2 = 0;
      }
    }
    else if (0x5fe7643f < *param_2) {
      *param_2 = 0;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00075ad8  add -0x8,sp
ram:00075ada  st.w lp,0x4[sp]
ram:00075ade  st.w r29,0x0[sp]
ram:00075ae2  mov r6,r10
ram:00075ae4  mov r7,r29
ram:00075ae6  mov r10,r6
ram:00075ae8  jarl 0x00070fae,lp
ram:00075aec  cmp r0,r29
ram:00075aee  be 0x00075b1e
ram:00075af0  cmp r0,r10
ram:00075af2  be 0x00075af8
ram:00075af4  cmp 0x1,r10
ram:00075af6  bne 0x00075b0c
ram:00075af8  LAB_ram_00075af8: mov 0x3b9ac9ff,r17
ram:00075afe  ld.w 0x0[r29],r16
ram:00075b02  cmp r17,r16
ram:00075b04  bnh 0x00075b1e
ram:00075b06  st.w r0,0x0[r29]
ram:00075b0a  br 0x00075b1e
ram:00075b0c  LAB_ram_00075b0c: mov 0x5fe7643f,r15
ram:00075b12  ld.w 0x0[r29],r14
ram:00075b16  cmp r15,r14
ram:00075b18  bnh 0x00075b1e
ram:00075b1a  st.w r0,0x0[r29]
ram:00075b1e  LAB_ram_00075b1e: ld.w 0x4[sp],lp
ram:00075b22  ld.w 0x0[sp],r29
ram:00075b26  add 0x8,sp
ram:00075b28  jmp [lp]
*/
