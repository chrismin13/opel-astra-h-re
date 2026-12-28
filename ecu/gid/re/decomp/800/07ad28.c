// FUN_ram_0007ad28 @ ram:0007ad28  (104 bytes)

void FUN_ram_0007ad28(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_0007ae2a(param_1,0x14,1);
  if (iVar1 == 0) {
    iVar1 = FUN_ram_0007ae2a(param_1,0x15,0x10);
    if (iVar1 == 0) {
      iVar1 = FUN_ram_0007ae2a(param_1,0xa3,0x80);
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
ram:0007ad28  add -0x8,sp
ram:0007ad2a  st.w lp,0x4[sp]
ram:0007ad2e  st.w r29,0x0[sp]
ram:0007ad32  mov r6,r29
ram:0007ad34  mov r29,r6
ram:0007ad36  movea 0x14,r0,r7
ram:0007ad3a  mov 0x1,r8
ram:0007ad3c  jarl 0x0007ae2a,lp
ram:0007ad40  cmp r0,r10
ram:0007ad42  be 0x0007ad4e
ram:0007ad44  mov r29,r6
ram:0007ad46  mov 0x1,r7
ram:0007ad48  jarl 0x0008ddda,lp
ram:0007ad4c  br 0x0007ad84
ram:0007ad4e  LAB_ram_0007ad4e: mov r29,r6
ram:0007ad50  movea 0x15,r0,r7
ram:0007ad54  movea 0x10,r0,r8
ram:0007ad58  jarl 0x0007ae2a,lp
ram:0007ad5c  cmp r0,r10
ram:0007ad5e  be 0x0007ad6a
ram:0007ad60  mov r29,r6
ram:0007ad62  mov 0x3,r7
ram:0007ad64  jarl 0x0008ddda,lp
ram:0007ad68  br 0x0007ad84
ram:0007ad6a  LAB_ram_0007ad6a: mov r29,r6
ram:0007ad6c  movea 0xa3,r0,r7
ram:0007ad70  movea 0x80,r0,r8
ram:0007ad74  jarl 0x0007ae2a,lp
ram:0007ad78  cmp r0,r10
ram:0007ad7a  be 0x0007ad84
ram:0007ad7c  mov r29,r6
ram:0007ad7e  mov 0x4,r7
ram:0007ad80  jarl 0x0008ddda,lp
ram:0007ad84  LAB_ram_0007ad84: ld.w 0x4[sp],lp
ram:0007ad88  ld.w 0x0[sp],r29
ram:0007ad8c  add 0x8,sp
ram:0007ad8e  jmp [lp]
*/
