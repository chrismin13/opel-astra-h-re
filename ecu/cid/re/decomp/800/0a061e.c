// Key_ProcessPriorityState @ ram:000a061e  (250 bytes)

/* Display owner changed: knob and steering wheel keys follow the owner */

void Key_ProcessPriorityState(int param_1)

{
  int iVar1;
  uint uVar2;
  char cStack_11;
  undefined1 auStack_10 [4];
  undefined4 uStack_c;
  
  uVar2 = (uint)*(byte *)(param_1 + 1);
  DAT_ram_010c1d3c = uVar2;
  DAT_ram_010c1d64 = uVar2;
  iVar1 = furucomm_node_info(uVar2,&cStack_11,auStack_10);
  if (iVar1 == 0) {
    log_begin_module(DAT_ram_010c1ad8,1);
    log_printf("ProcessPriorityState: Could not determine if FU 0x%x is internal or external",uVar2)
    ;
  }
  else if (cStack_11 == '\0') {
    iVar1 = furucomm_user_of_node(uVar2,&uStack_c);
    if (iVar1 == 0) {
      log_begin_module(DAT_ram_010c1ad8,1);
      log_printf("ProcessPriorityState: Could not map FU 0x%x to ECU node id",uVar2);
    }
    else {
      DAT_ram_010c1e78 = uStack_c;
      DAT_ram_010c1e7c = 0;
    }
  }
  else {
    DAT_ram_010c1e78 = 6;
    DAT_ram_010c1e7c = uVar2;
    DAT_ram_010c1e80 = uVar2;
  }
  return;
}


/* ---- disassembly ----
ram:000a061e  addi -0x14,sp,sp
ram:000a0622  st.w lp,0x10[sp]
ram:000a0626  st.w r29,0xc[sp]
ram:000a062a  mov r6,r10
ram:000a062c  ld.bu 0x1[r10],r29
ram:000a0630  mov 0x10c1aec,r16
ram:000a0636  addi 0x244,r16,r17
ram:000a063a  mov r29,r15
ram:000a063c  st.w r15,0xc[r17]
ram:000a0640  mov 0x10c1aec,r13
ram:000a0646  addi 0x26c,r13,r14
ram:000a064a  mov r29,r12
ram:000a064c  st.w r12,0xc[r14]
ram:000a0650  mov r29,r11
ram:000a0652  mov r11,r6
ram:000a0654  movea 0x3,sp,r7
ram:000a0658  movea 0x4,sp,r8
ram:000a065c  jarl 0x0006cdf4,lp
ram:000a0660  cmp r0,r10
ram:000a0662  be 0x000a06ee
ram:000a0664  ld.bu 0x3[sp],r10
ram:000a0668  cmp r0,r10
ram:000a066a  be 0x000a069e
ram:000a066c  mov 0x10c1d6c,r16
ram:000a0672  addi 0x108,r16,r17
ram:000a0676  mov 0x6,r15
ram:000a0678  st.w r15,0x4[r17]
ram:000a067c  mov 0x10c1d6c,r13
ram:000a0682  addi 0x108,r13,r14
ram:000a0686  mov r29,r12
ram:000a0688  st.w r12,0x8[r14]
ram:000a068c  mov 0x10c1d6c,r10
ram:000a0692  addi 0x108,r10,r11
ram:000a0696  mov r29,r17
ram:000a0698  st.w r17,0xc[r11]
ram:000a069c  br 0x000a070a
ram:000a069e  LAB_ram_000a069e: mov r29,r16
ram:000a06a0  mov r16,r6
ram:000a06a2  movea 0x8,sp,r7
ram:000a06a6  jarl 0x0006ce80,lp
ram:000a06aa  cmp r0,r10
ram:000a06ac  be 0x000a06d0
ram:000a06ae  mov 0x10c1d6c,r14
ram:000a06b4  addi 0x108,r14,r15
ram:000a06b8  ld.w 0x8[sp],r13
ram:000a06bc  st.w r13,0x4[r15]
ram:000a06c0  mov 0x10c1d6c,r11
ram:000a06c6  addi 0x108,r11,r12
ram:000a06ca  st.w r0,0x8[r12]
ram:000a06ce  br 0x000a070a
ram:000a06d0  LAB_ram_000a06d0: movhi 0x10c,r0,r6
ram:000a06d4  ld.w 0x1ad8[r6],r6
ram:000a06d8  mov 0x1,r7
ram:000a06da  jarl 0x0002e1c2,lp
ram:000a06de  mov r29,r10
ram:000a06e0  mov r10,r7
ram:000a06e2  mov 0xd6920,r6
ram:000a06e8  jarl 0x0002e21e,lp
ram:000a06ec  br 0x000a070a
ram:000a06ee  LAB_ram_000a06ee: movhi 0x10c,r0,r6
ram:000a06f2  ld.w 0x1ad8[r6],r6
ram:000a06f6  mov 0x1,r7
ram:000a06f8  jarl 0x0002e1c2,lp
ram:000a06fc  mov r29,r17
ram:000a06fe  mov r17,r7
ram:000a0700  mov 0xd695c,r6
ram:000a0706  jarl 0x0002e21e,lp
ram:000a070a  LAB_ram_000a070a: ld.w 0x10[sp],lp
ram:000a070e  ld.w 0xc[sp],r29
ram:000a0712  addi 0x14,sp,sp
ram:000a0716  jmp [lp]
*/
