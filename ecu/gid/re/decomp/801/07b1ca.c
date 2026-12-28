// FUN_ram_0007b1ca @ ram:0007b1ca  (104 bytes)

void FUN_ram_0007b1ca(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_0007b2cc(param_1,0x14,1);
  if (iVar1 == 0) {
    iVar1 = FUN_ram_0007b2cc(param_1,0x15,0x10);
    if (iVar1 == 0) {
      iVar1 = FUN_ram_0007b2cc(param_1,0xa3,0x80);
      if (iVar1 != 0) {
        menu_set_cursor(param_1,4);
      }
    }
    else {
      menu_set_cursor(param_1,3);
    }
  }
  else {
    menu_set_cursor(param_1,1);
  }
  return;
}


/* ---- disassembly ----
ram:0007b1ca  add -0x8,sp
ram:0007b1cc  st.w lp,0x4[sp]
ram:0007b1d0  st.w r29,0x0[sp]
ram:0007b1d4  mov r6,r29
ram:0007b1d6  mov r29,r6
ram:0007b1d8  movea 0x14,r0,r7
ram:0007b1dc  mov 0x1,r8
ram:0007b1de  jarl 0x0007b2cc,lp
ram:0007b1e2  cmp r0,r10
ram:0007b1e4  be 0x0007b1f0
ram:0007b1e6  mov r29,r6
ram:0007b1e8  mov 0x1,r7
ram:0007b1ea  jarl 0x0008e7a0,lp
ram:0007b1ee  br 0x0007b226
ram:0007b1f0  LAB_ram_0007b1f0: mov r29,r6
ram:0007b1f2  movea 0x15,r0,r7
ram:0007b1f6  movea 0x10,r0,r8
ram:0007b1fa  jarl 0x0007b2cc,lp
ram:0007b1fe  cmp r0,r10
ram:0007b200  be 0x0007b20c
ram:0007b202  mov r29,r6
ram:0007b204  mov 0x3,r7
ram:0007b206  jarl 0x0008e7a0,lp
ram:0007b20a  br 0x0007b226
ram:0007b20c  LAB_ram_0007b20c: mov r29,r6
ram:0007b20e  movea 0xa3,r0,r7
ram:0007b212  movea 0x80,r0,r8
ram:0007b216  jarl 0x0007b2cc,lp
ram:0007b21a  cmp r0,r10
ram:0007b21c  be 0x0007b226
ram:0007b21e  mov r29,r6
ram:0007b220  mov 0x4,r7
ram:0007b222  jarl 0x0008e7a0,lp
ram:0007b226  LAB_ram_0007b226: ld.w 0x4[sp],lp
ram:0007b22a  ld.w 0x0[sp],r29
ram:0007b22e  add 0x8,sp
ram:0007b230  jmp [lp]
*/
