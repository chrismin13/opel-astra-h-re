// FUN_ram_0008a54e @ ram:0008a54e  (104 bytes)

void FUN_ram_0008a54e(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_00091972(param_1,1);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0xa00) == 0) {
      FUN_ram_0002ebe2("assert failed line %d ",0x233);
    }
    else {
      iVar1 = FUN_ram_000909ce(param_1,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xa00) + 8) + 4))
      ;
      if (iVar1 == 0) {
        FUN_ram_0002ea78(0x10,1);
        log_printf("Could not build popup\n ");
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008a54e  add -0x8,sp
ram:0008a550  st.w lp,0x4[sp]
ram:0008a554  st.w r29,0x0[sp]
ram:0008a558  mov r6,r29
ram:0008a55a  mov r29,r6
ram:0008a55c  mov 0x1,r7
ram:0008a55e  jarl 0x00091972,lp
ram:0008a562  cmp r0,r10
ram:0008a564  be 0x0008a5aa
ram:0008a566  ld.w 0xa00[r29],r17
ram:0008a56a  cmp r0,r17
ram:0008a56c  bne 0x0008a57e
ram:0008a56e  mov 0xd9978,r6
ram:0008a574  movea 0x233,r0,r7
ram:0008a578  jarl 0x0002ebe2,lp
ram:0008a57c  br 0x0008a5aa
ram:0008a57e  LAB_ram_0008a57e: ld.w 0xa00[r29],r16
ram:0008a582  ld.w 0x8[r16],r10
ram:0008a586  mov r29,r6
ram:0008a588  ld.w 0x4[r10],r15
ram:0008a58c  mov r15,r7
ram:0008a58e  jarl 0x000909ce,lp
ram:0008a592  cmp r0,r10
ram:0008a594  bne 0x0008a5aa
ram:0008a596  movea 0x10,r0,r6
ram:0008a59a  mov 0x1,r7
ram:0008a59c  jarl 0x0002ea78,lp
ram:0008a5a0  mov 0xd9960,r6
ram:0008a5a6  jarl 0x0002eac0,lp
ram:0008a5aa  LAB_ram_0008a5aa: ld.w 0x4[sp],lp
ram:0008a5ae  ld.w 0x0[sp],r29
ram:0008a5b2  add 0x8,sp
ram:0008a5b4  jmp [lp]
*/
