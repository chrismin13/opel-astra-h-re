// FUN_ram_0005cbfa @ ram:0005cbfa  (152 bytes)

void FUN_ram_0005cbfa(int param_1,undefined1 param_2,undefined4 param_3,undefined1 param_4)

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
  
  iVar1 = FUN_ram_00050760();
  cStack_1a = FUN_ram_0004f828(iVar1 + 0x15c14);
  cStack_1a = cStack_1a << 4;
  uStack_1b = (undefined1)param_3;
  uStack_18 = (undefined1)((ushort)*(undefined2 *)(param_1 + 2) >> 8);
  uStack_17 = (undefined1)*(undefined2 *)(param_1 + 2);
  uStack_16 = 0;
  local_1c = param_4;
  uStack_19 = param_2;
  uVar2 = FUN_ram_00050d98();
  FUN_ram_0002ea64(uVar2,8);
  log_printf("CScale::SendDisplayResponse (rrType=0x%x, currentValue=0x%x)",param_3,
             (int)*(short *)(param_1 + 2));
  cs_post_message(0x79,&local_1c,7);
  return;
}


/* ---- disassembly ----
ram:0005cbfa  addi -0x1c,sp,sp
ram:0005cbfe  st.w lp,0x18[sp]
ram:0005cc02  st.w r27,0x10[sp]
ram:0005cc06  mov r6,r27
ram:0005cc08  st.w r29,0x8[sp]
ram:0005cc0c  mov r7,r29
ram:0005cc0e  st.w r26,0x14[sp]
ram:0005cc12  mov r8,r26
ram:0005cc14  st.w r28,0xc[sp]
ram:0005cc18  mov r9,r28
ram:0005cc1a  jarl 0x00050760,lp
ram:0005cc1e  movhi 0x1,r10,r6
ram:0005cc22  movea 0x5c14,r6,r6
ram:0005cc26  jarl 0x0004f828,lp
ram:0005cc2a  shl 0x4,r10
ram:0005cc2c  st.b r10,0x2[sp]
ram:0005cc30  ld.hu 0x2[r27],r10
ram:0005cc34  st.b r28,0x0[sp]
ram:0005cc38  st.b r26,0x1[sp]
ram:0005cc3c  st.b r29,0x3[sp]
ram:0005cc40  mov r10,r13
ram:0005cc42  shr 0x8,r13
ram:0005cc44  st.b r13,0x4[sp]
ram:0005cc48  st.b r10,0x5[sp]
ram:0005cc4c  st.b r0,0x6[sp]
ram:0005cc50  jarl 0x00050d98,lp
ram:0005cc54  mov r10,r6
ram:0005cc56  mov 0x8,r7
ram:0005cc58  jarl 0x0002ea64,lp
ram:0005cc5c  ld.h 0x2[r27],r8
ram:0005cc60  mov 0xd0af0,r6
ram:0005cc66  mov r26,r7
ram:0005cc68  jarl 0x0002eac0,lp
ram:0005cc6c  mov sp,r7
ram:0005cc6e  movea 0x79,r0,r6
ram:0005cc72  mov 0x7,r8
ram:0005cc74  jarl 0x0003a250,lp
ram:0005cc78  ld.w 0x14[sp],r26
ram:0005cc7c  ld.w 0x10[sp],r27
ram:0005cc80  ld.w 0xc[sp],r28
ram:0005cc84  ld.w 0x8[sp],r29
ram:0005cc88  ld.w 0x18[sp],lp
ram:0005cc8c  addi 0x1c,sp,sp
ram:0005cc90  jmp [lp]
*/
