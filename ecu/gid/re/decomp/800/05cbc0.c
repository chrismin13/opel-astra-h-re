// FUN_ram_0005cbc0 @ ram:0005cbc0  (152 bytes)

void FUN_ram_0005cbc0(int param_1,undefined1 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_1c;
  undefined1 uStack_1b;
  char cStack_1a;
  undefined1 uStack_19;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  
  iVar1 = FUN_ram_0005073e();
  cStack_1a = FUN_ram_0004f806(iVar1 + 0x15c14);
  cStack_1a = cStack_1a << 4;
  uStack_1b = (undefined1)param_3;
  uStack_18 = (undefined1)((ushort)*(undefined2 *)(param_1 + 2) >> 8);
  uStack_17 = (undefined1)*(undefined2 *)(param_1 + 2);
  uStack_16 = 0;
  local_1c = param_4;
  uStack_19 = param_2;
  uVar2 = FUN_ram_00050d76();
  FUN_ram_0002ed06(uVar2,8);
  log_printf("CScale::SendDisplayResponse (rrType=0x%x, currentValue=0x%x)",param_3,
             (int)*(short *)(param_1 + 2));
  cs_post_message(0x79,&local_1c,7);
  return;
}


/* ---- disassembly ----
ram:0005cbc0  addi -0x1c,sp,sp
ram:0005cbc4  st.w lp,0x18[sp]
ram:0005cbc8  st.w r27,0x10[sp]
ram:0005cbcc  mov r6,r27
ram:0005cbce  st.w r29,0x8[sp]
ram:0005cbd2  mov r7,r29
ram:0005cbd4  st.w r26,0x14[sp]
ram:0005cbd8  mov r8,r26
ram:0005cbda  st.w r28,0xc[sp]
ram:0005cbde  mov r9,r28
ram:0005cbe0  jarl 0x0005073e,lp
ram:0005cbe4  movhi 0x1,r10,r6
ram:0005cbe8  movea 0x5c14,r6,r6
ram:0005cbec  jarl 0x0004f806,lp
ram:0005cbf0  shl 0x4,r10
ram:0005cbf2  st.b r10,0x2[sp]
ram:0005cbf6  ld.hu 0x2[r27],r10
ram:0005cbfa  st.b r28,0x0[sp]
ram:0005cbfe  st.b r26,0x1[sp]
ram:0005cc02  st.b r29,0x3[sp]
ram:0005cc06  mov r10,r13
ram:0005cc08  shr 0x8,r13
ram:0005cc0a  st.b r13,0x4[sp]
ram:0005cc0e  st.b r10,0x5[sp]
ram:0005cc12  st.b r0,0x6[sp]
ram:0005cc16  jarl 0x00050d76,lp
ram:0005cc1a  mov r10,r6
ram:0005cc1c  mov 0x8,r7
ram:0005cc1e  jarl 0x0002ed06,lp
ram:0005cc22  ld.h 0x2[r27],r8
ram:0005cc26  mov 0xcfacc,r6
ram:0005cc2c  mov r26,r7
ram:0005cc2e  jarl 0x0002ed62,lp
ram:0005cc32  mov sp,r7
ram:0005cc34  movea 0x79,r0,r6
ram:0005cc38  mov 0x7,r8
ram:0005cc3a  jarl 0x0003a4e6,lp
ram:0005cc3e  ld.w 0x14[sp],r26
ram:0005cc42  ld.w 0x10[sp],r27
ram:0005cc46  ld.w 0xc[sp],r28
ram:0005cc4a  ld.w 0x8[sp],r29
ram:0005cc4e  ld.w 0x18[sp],lp
ram:0005cc52  addi 0x1c,sp,sp
ram:0005cc56  jmp [lp]
*/
