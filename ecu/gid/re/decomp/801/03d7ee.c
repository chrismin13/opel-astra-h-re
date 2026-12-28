// FUN_ram_0003d7ee @ ram:0003d7ee  (134 bytes)

void FUN_ram_0003d7ee(int param_1,char param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 'F') {
    uVar1 = FUN_ram_0003c54a();
    FUN_ram_0002ea64(uVar1,8);
    log_printf("CPriorityHandling::RemoveEcu: 0x%x!!!\n",0x46);
  }
  else {
    uVar1 = FUN_ram_0003c54a();
    FUN_ram_0002ea64(uVar1,8);
    log_printf("CPriorityHandling::RemoveEcu: 0x%x\n",param_2);
    FUN_ram_0003e72a(param_1,0,param_2);
    FUN_ram_0003e72a(param_1 + 0x198,0,param_2);
    FUN_ram_0003d57e(&DAT_ram_010084f4);
  }
  return;
}


/* ---- disassembly ----
ram:0003d7ee  add -0xc,sp
ram:0003d7f0  st.w lp,0x8[sp]
ram:0003d7f4  st.w r28,0x4[sp]
ram:0003d7f8  st.w r29,0x0[sp]
ram:0003d7fc  mov r6,r28
ram:0003d7fe  mov r7,r29
ram:0003d800  zxb r29
ram:0003d802  mov r29,r17
ram:0003d804  addi -0x46,r17,r0
ram:0003d808  bne 0x0003d826
ram:0003d80a  jarl 0x0003c54a,lp
ram:0003d80e  mov r10,r6
ram:0003d810  mov 0x8,r7
ram:0003d812  jarl 0x0002ea64,lp
ram:0003d816  mov r29,r16
ram:0003d818  mov r16,r7
ram:0003d81a  mov 0xcb2ec,r6
ram:0003d820  jarl 0x0002eac0,lp
ram:0003d824  br 0x0003d864
ram:0003d826  LAB_ram_0003d826: jarl 0x0003c54a,lp
ram:0003d82a  mov r10,r6
ram:0003d82c  mov 0x8,r7
ram:0003d82e  jarl 0x0002ea64,lp
ram:0003d832  mov r29,r15
ram:0003d834  mov r15,r7
ram:0003d836  mov 0xcb2c8,r6
ram:0003d83c  jarl 0x0002eac0,lp
ram:0003d840  mov r28,r6
ram:0003d842  mov r29,r14
ram:0003d844  mov r14,r8
ram:0003d846  mov 0x0,r7
ram:0003d848  jarl 0x0003e72a,lp
ram:0003d84c  movea 0x198,r28,r6
ram:0003d850  mov r29,r13
ram:0003d852  mov r13,r8
ram:0003d854  mov 0x0,r7
ram:0003d856  jarl 0x0003e72a,lp
ram:0003d85a  mov 0x10084f4,r6
ram:0003d860  jarl 0x0003d57e,lp
ram:0003d864  LAB_ram_0003d864: ld.w 0x8[sp],lp
ram:0003d868  ld.w 0x0[sp],r29
ram:0003d86c  ld.w 0x4[sp],r28
ram:0003d870  add 0xc,sp
ram:0003d872  jmp [lp]
*/
