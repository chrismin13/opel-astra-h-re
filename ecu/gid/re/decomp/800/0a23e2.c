// FUN_ram_000a23e2 @ ram:000a23e2  (250 bytes)

void FUN_ram_000a23e2(int param_1)

{
  int iVar1;
  uint uVar2;
  char cStack_11;
  undefined1 auStack_10 [4];
  undefined4 uStack_c;
  
  uVar2 = (uint)*(byte *)(param_1 + 1);
  DAT_ram_01041744 = uVar2;
  DAT_ram_0104176c = uVar2;
  iVar1 = FUN_ram_0006e6aa(uVar2,&cStack_11,auStack_10);
  if (iVar1 == 0) {
    FUN_ram_0002ed06(DAT_ram_010414e0,1);
    log_printf("ProcessPriorityState: Could not determine if FU 0x%x is internal or external",uVar2)
    ;
  }
  else if (cStack_11 == '\0') {
    iVar1 = FUN_ram_0006e736(uVar2,&uStack_c);
    if (iVar1 == 0) {
      FUN_ram_0002ed06(DAT_ram_010414e0,1);
      log_printf("ProcessPriorityState: Could not map FU 0x%x to ECU node id",uVar2);
    }
    else {
      DAT_ram_01041880 = uStack_c;
      DAT_ram_01041884 = 0;
    }
  }
  else {
    DAT_ram_01041880 = 6;
    DAT_ram_01041884 = uVar2;
    DAT_ram_01041888 = uVar2;
  }
  return;
}


/* ---- disassembly ----
ram:000a23e2  addi -0x14,sp,sp
ram:000a23e6  st.w lp,0x10[sp]
ram:000a23ea  st.w r29,0xc[sp]
ram:000a23ee  mov r6,r10
ram:000a23f0  ld.bu 0x1[r10],r29
ram:000a23f4  mov 0x10414f4,r16
ram:000a23fa  addi 0x244,r16,r17
ram:000a23fe  mov r29,r15
ram:000a2400  st.w r15,0xc[r17]
ram:000a2404  mov 0x10414f4,r13
ram:000a240a  addi 0x26c,r13,r14
ram:000a240e  mov r29,r12
ram:000a2410  st.w r12,0xc[r14]
ram:000a2414  mov r29,r11
ram:000a2416  mov r11,r6
ram:000a2418  movea 0x3,sp,r7
ram:000a241c  movea 0x4,sp,r8
ram:000a2420  jarl 0x0006e6aa,lp
ram:000a2424  cmp r0,r10
ram:000a2426  be 0x000a24b2
ram:000a2428  ld.bu 0x3[sp],r10
ram:000a242c  cmp r0,r10
ram:000a242e  be 0x000a2462
ram:000a2430  mov 0x1041774,r16
ram:000a2436  addi 0x108,r16,r17
ram:000a243a  mov 0x6,r15
ram:000a243c  st.w r15,0x4[r17]
ram:000a2440  mov 0x1041774,r13
ram:000a2446  addi 0x108,r13,r14
ram:000a244a  mov r29,r12
ram:000a244c  st.w r12,0x8[r14]
ram:000a2450  mov 0x1041774,r10
ram:000a2456  addi 0x108,r10,r11
ram:000a245a  mov r29,r17
ram:000a245c  st.w r17,0xc[r11]
ram:000a2460  br 0x000a24ce
ram:000a2462  LAB_ram_000a2462: mov r29,r16
ram:000a2464  mov r16,r6
ram:000a2466  movea 0x8,sp,r7
ram:000a246a  jarl 0x0006e736,lp
ram:000a246e  cmp r0,r10
ram:000a2470  be 0x000a2494
ram:000a2472  mov 0x1041774,r14
ram:000a2478  addi 0x108,r14,r15
ram:000a247c  ld.w 0x8[sp],r13
ram:000a2480  st.w r13,0x4[r15]
ram:000a2484  mov 0x1041774,r11
ram:000a248a  addi 0x108,r11,r12
ram:000a248e  st.w r0,0x8[r12]
ram:000a2492  br 0x000a24ce
ram:000a2494  LAB_ram_000a2494: movhi 0x104,r0,r6
ram:000a2498  ld.w 0x14e0[r6],r6
ram:000a249c  mov 0x1,r7
ram:000a249e  jarl 0x0002ed06,lp
ram:000a24a2  mov r29,r10
ram:000a24a4  mov r10,r7
ram:000a24a6  mov 0xdafa8,r6
ram:000a24ac  jarl 0x0002ed62,lp
ram:000a24b0  br 0x000a24ce
ram:000a24b2  LAB_ram_000a24b2: movhi 0x104,r0,r6
ram:000a24b6  ld.w 0x14e0[r6],r6
ram:000a24ba  mov 0x1,r7
ram:000a24bc  jarl 0x0002ed06,lp
ram:000a24c0  mov r29,r17
ram:000a24c2  mov r17,r7
ram:000a24c4  mov 0xdafe4,r6
ram:000a24ca  jarl 0x0002ed62,lp
ram:000a24ce  LAB_ram_000a24ce: ld.w 0x10[sp],lp
ram:000a24d2  ld.w 0xc[sp],r29
ram:000a24d6  addi 0x14,sp,sp
ram:000a24da  jmp [lp]
*/
