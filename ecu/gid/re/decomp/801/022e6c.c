// FUN_ram_00022e6c @ ram:00022e6c  (80 bytes)

undefined1 FUN_ram_00022e6c(int *param_1,char param_2)

{
  undefined1 uVar1;
  
  if (param_2 == '\0') {
    if (param_1[3] != 0) {
      return 0;
    }
  }
  else if (9 < param_1[2]) {
    return 0;
  }
  *(char *)(param_1 + 0xe) = param_2;
  uVar1 = (**(code **)(*param_1 + 0x1c))();
  return uVar1;
}


/* ---- disassembly ----
ram:00022e6c  add -0x8,sp
ram:00022e6e  st.w lp,0x4[sp]
ram:00022e72  st.w r29,0x0[sp]
ram:00022e76  zxb r7
ram:00022e78  mov r7,r17
ram:00022e7a  cmp r0,r17
ram:00022e7c  be 0x00022e8a
ram:00022e7e  ld.w 0x8[r6],r16
ram:00022e82  cmp 0xa,r16
ram:00022e84  blt 0x00022e96
ram:00022e86  mov 0x0,r11
ram:00022e88  br 0x00022eae
ram:00022e8a  LAB_ram_00022e8a: ld.w 0xc[r6],r15
ram:00022e8e  cmp r0,r15
ram:00022e90  be 0x00022e96
ram:00022e92  mov 0x0,r11
ram:00022e94  br 0x00022eae
ram:00022e96  LAB_ram_00022e96: st.b r7,0x38[r6]
ram:00022e9a  ld.w 0x0[r6],r10
ram:00022e9e  ld.w 0x1c[r10],r29
ram:00022ea2  mov 0x22eaa,lp
ram:00022ea8  jmp [r29]
ram:00022eaa  mov r10,r11
ram:00022eac  zxb r11
ram:00022eae  LAB_ram_00022eae: mov r11,r10
ram:00022eb0  ld.w 0x4[sp],lp
ram:00022eb4  ld.w 0x0[sp],r29
ram:00022eb8  add 0x8,sp
ram:00022eba  jmp [lp]
*/
