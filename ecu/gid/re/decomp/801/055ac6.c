// FUN_ram_00055ac6 @ ram:00055ac6  (76 bytes)

void FUN_ram_00055ac6(int param_1)

{
  undefined4 uVar1;
  
  if ((*(char *)(param_1 + 0xd6) != '\0') && (*(char *)(param_1 + 0x6fd) == '\0')) {
    if (*(char *)(param_1 + 0xde) != '\0') {
      FUN_ram_000558f4(param_1,0xc0);
    }
    uVar1 = FUN_ram_00055a7e();
    FUN_ram_00038ce2(&DAT_ram_01028a34,uVar1,param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00055ac6  add -0x8,sp
ram:00055ac8  st.w lp,0x4[sp]
ram:00055acc  st.w r29,0x0[sp]
ram:00055ad0  mov r6,r29
ram:00055ad2  ld.bu 0xd6[r29],r17
ram:00055ad6  cmp r0,r17
ram:00055ad8  be 0x00055b06
ram:00055ada  ld.bu 0x6fd[r29],r16
ram:00055ade  cmp r0,r16
ram:00055ae0  bne 0x00055b06
ram:00055ae2  ld.bu 0xde[r29],r15
ram:00055ae6  cmp r0,r15
ram:00055ae8  be 0x00055af4
ram:00055aea  mov r29,r6
ram:00055aec  movea 0xc0,r0,r7
ram:00055af0  jarl 0x000558f4,lp
ram:00055af4  LAB_ram_00055af4: jarl 0x00055a7e,lp
ram:00055af8  mov r10,r7
ram:00055afa  mov r29,r8
ram:00055afc  mov 0x1028a34,r6
ram:00055b02  jarl 0x00038ce2,lp
ram:00055b06  LAB_ram_00055b06: ld.w 0x0[sp],r29
ram:00055b0a  ld.w 0x4[sp],lp
ram:00055b0e  add 0x8,sp
ram:00055b10  jmp [lp]
*/
