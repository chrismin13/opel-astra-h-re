// FUN_ram_0008a82a @ ram:0008a82a  (118 bytes)

void FUN_ram_0008a82a(uint param_1,undefined1 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_ram_00088460();
  iVar2 = FUN_ram_0008a5b6(uVar1,param_1 & 0xff);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0xc) == 0) {
      FUN_ram_0002ea78(0x10,2);
      log_printf("CAN signal not enabled \n ");
    }
    else {
      *(undefined1 *)(*(int *)(iVar2 + 0xc) + 9) = param_2;
      iVar2 = FUN_ram_00088460();
      *(undefined1 *)((param_1 & 0xff) * 0x18 + iVar2 + 0x5a8) = param_2;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008a82a  add -0xc,sp
ram:0008a82c  st.w lp,0x8[sp]
ram:0008a830  st.w r28,0x4[sp]
ram:0008a834  st.w r29,0x0[sp]
ram:0008a838  mov r6,r29
ram:0008a83a  zxb r29
ram:0008a83c  mov r7,r28
ram:0008a83e  zxb r28
ram:0008a840  jarl 0x00088460,lp
ram:0008a844  mov r10,r6
ram:0008a846  mov r29,r17
ram:0008a848  mov r17,r7
ram:0008a84a  jarl 0x0008a5b6,lp
ram:0008a84e  cmp r0,r10
ram:0008a850  be 0x0008a890
ram:0008a852  ld.w 0xc[r10],r16
ram:0008a856  cmp r0,r16
ram:0008a858  be 0x0008a87c
ram:0008a85a  ld.w 0xc[r10],r10
ram:0008a85e  st.b r28,0x9[r10]
ram:0008a862  jarl 0x00088460,lp
ram:0008a866  movea 0x5b0,r10,r14
ram:0008a86a  addi -0x18,r14,r15
ram:0008a86e  mulhi 0x18,r29,r13
ram:0008a872  mov r13,r12
ram:0008a874  add r15,r12
ram:0008a876  st.b r28,0x10[r12]
ram:0008a87a  br 0x0008a890
ram:0008a87c  LAB_ram_0008a87c: movea 0x10,r0,r6
ram:0008a880  mov 0x2,r7
ram:0008a882  jarl 0x0002ea78,lp
ram:0008a886  mov 0xd9990,r6
ram:0008a88c  jarl 0x0002eac0,lp
ram:0008a890  LAB_ram_0008a890: ld.w 0x8[sp],lp
ram:0008a894  ld.w 0x0[sp],r29
ram:0008a898  ld.w 0x4[sp],r28
ram:0008a89c  add 0xc,sp
ram:0008a89e  jmp [lp]
*/
