// FUN_ram_00089e64 @ ram:00089e64  (118 bytes)

void FUN_ram_00089e64(uint param_1,undefined1 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_ram_00087a9a();
  iVar2 = FUN_ram_00089bf0(uVar1,param_1 & 0xff);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0xc) == 0) {
      FUN_ram_0002ed1a(0x10,2);
      log_printf("CAN signal not enabled \n ");
    }
    else {
      *(undefined1 *)(*(int *)(iVar2 + 0xc) + 9) = param_2;
      iVar2 = FUN_ram_00087a9a();
      *(undefined1 *)((param_1 & 0xff) * 0x18 + iVar2 + 0x5a8) = param_2;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00089e64  add -0xc,sp
ram:00089e66  st.w lp,0x8[sp]
ram:00089e6a  st.w r28,0x4[sp]
ram:00089e6e  st.w r29,0x0[sp]
ram:00089e72  mov r6,r29
ram:00089e74  zxb r29
ram:00089e76  mov r7,r28
ram:00089e78  zxb r28
ram:00089e7a  jarl 0x00087a9a,lp
ram:00089e7e  mov r10,r6
ram:00089e80  mov r29,r17
ram:00089e82  mov r17,r7
ram:00089e84  jarl 0x00089bf0,lp
ram:00089e88  cmp r0,r10
ram:00089e8a  be 0x00089eca
ram:00089e8c  ld.w 0xc[r10],r16
ram:00089e90  cmp r0,r16
ram:00089e92  be 0x00089eb6
ram:00089e94  ld.w 0xc[r10],r10
ram:00089e98  st.b r28,0x9[r10]
ram:00089e9c  jarl 0x00087a9a,lp
ram:00089ea0  movea 0x5b0,r10,r14
ram:00089ea4  addi -0x18,r14,r15
ram:00089ea8  mulhi 0x18,r29,r13
ram:00089eac  mov r13,r12
ram:00089eae  add r15,r12
ram:00089eb0  st.b r28,0x10[r12]
ram:00089eb4  br 0x00089eca
ram:00089eb6  LAB_ram_00089eb6: movea 0x10,r0,r6
ram:00089eba  mov 0x2,r7
ram:00089ebc  jarl 0x0002ed1a,lp
ram:00089ec0  mov 0xd8718,r6
ram:00089ec6  jarl 0x0002ed62,lp
ram:00089eca  LAB_ram_00089eca: ld.w 0x8[sp],lp
ram:00089ece  ld.w 0x0[sp],r29
ram:00089ed2  ld.w 0x4[sp],r28
ram:00089ed6  add 0xc,sp
ram:00089ed8  jmp [lp]
*/
