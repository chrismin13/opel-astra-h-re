// FUN_ram_0007d5ca @ ram:0007d5ca  (266 bytes)

void FUN_ram_0007d5ca(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  ushort uStack_52;
  undefined1 auStack_50 [64];
  
  iVar1 = FUN_ram_000430d4();
  FUN_ram_0008b59a(param_2,0,0);
  FUN_ram_0008b94c(param_2,"Mode:");
  FUN_ram_0008baa0(param_2,0,0xd);
  if (iVar1 == 1) {
    FUN_ram_0008b94c(param_2,&DAT_ram_000d558c);
  }
  else if (iVar1 == 4) {
    FUN_ram_0008b94c(param_2,&DAT_ram_000d5578);
  }
  else if (iVar1 == 5) {
    FUN_ram_0008b94c(param_2,"PWM+I");
  }
  else {
    FUN_ram_0008b94c(param_2,&DAT_ram_000d5594);
  }
  FUN_ram_0008baa0(param_2,1,0xe);
  FUN_ram_0008b94c(param_2,"U-Term30:");
  FUN_ram_0008bc4c(param_2,0);
  uStack_52 = 0;
  FUN_ram_000235aa(&uStack_52);
  uVar2 = (uStack_52 + 5) / 10;
  uStack_52 = (ushort)uVar2;
  FUN_ram_000bcaae(auStack_50,"%2d.%1dV",uVar2 / 10,uVar2 % 10);
  FUN_ram_0008b94c(param_2,auStack_50);
  return;
}


/* ---- disassembly ----
ram:0007d5ca  addi -0x54,sp,sp
ram:0007d5ce  st.w lp,0x50[sp]
ram:0007d5d2  st.w r27,0x4c[sp]
ram:0007d5d6  st.w r28,0x48[sp]
ram:0007d5da  st.w r29,0x44[sp]
ram:0007d5de  mov r7,r29
ram:0007d5e0  movea 0x4,sp,r27
ram:0007d5e4  jarl 0x000430d4,lp
ram:0007d5e8  mov r10,r28
ram:0007d5ea  mov r29,r6
ram:0007d5ec  mov 0x0,r7
ram:0007d5ee  mov 0x0,r8
ram:0007d5f0  jarl 0x0008b59a,lp
ram:0007d5f4  mov r29,r6
ram:0007d5f6  mov 0xd557c,r7
ram:0007d5fc  jarl 0x0008b94c,lp
ram:0007d600  mov r29,r6
ram:0007d602  mov 0x0,r7
ram:0007d604  mov 0xd,r8
ram:0007d606  jarl 0x0008baa0,lp
ram:0007d60a  cmp 0x1,r28
ram:0007d60c  bne 0x0007d61c
ram:0007d60e  mov r29,r6
ram:0007d610  mov 0xd558c,r7
ram:0007d616  jarl 0x0008b94c,lp
ram:0007d61a  br 0x0007d64c
ram:0007d61c  LAB_ram_0007d61c: cmp 0x4,r28
ram:0007d61e  bne 0x0007d62e
ram:0007d620  mov r29,r6
ram:0007d622  mov 0xd5578,r7
ram:0007d628  jarl 0x0008b94c,lp
ram:0007d62c  br 0x0007d64c
ram:0007d62e  LAB_ram_0007d62e: cmp 0x5,r28
ram:0007d630  bne 0x0007d640
ram:0007d632  mov r29,r6
ram:0007d634  mov 0xd5584,r7
ram:0007d63a  jarl 0x0008b94c,lp
ram:0007d63e  br 0x0007d64c
ram:0007d640  LAB_ram_0007d640: mov r29,r6
ram:0007d642  mov 0xd5594,r7
ram:0007d648  jarl 0x0008b94c,lp
ram:0007d64c  LAB_ram_0007d64c: mov r29,r6
ram:0007d64e  mov 0x1,r7
ram:0007d650  mov 0xe,r8
ram:0007d652  jarl 0x0008baa0,lp
ram:0007d656  mov r29,r6
ram:0007d658  mov 0xd559c,r7
ram:0007d65e  jarl 0x0008b94c,lp
ram:0007d662  mov r29,r6
ram:0007d664  mov 0x0,r7
ram:0007d666  jarl 0x0008bc4c,lp
ram:0007d66a  st.h r0,0x2[sp]
ram:0007d66e  movea 0x2,sp,r6
ram:0007d672  jarl 0x000235aa,lp
ram:0007d676  ld.hu 0x2[sp],r17
ram:0007d67a  addi 0x5,r17,r16
ram:0007d67e  mov 0xa,r14
ram:0007d680  mov r16,r13
ram:0007d682  divh r14,r13
ram:0007d684  mov r13,r15
ram:0007d686  mov r15,r12
ram:0007d688  zxh r12
ram:0007d68a  st.h r12,0x2[sp]
ram:0007d68e  mov r27,r6
ram:0007d690  mov 0xa,r10
ram:0007d692  ld.hu 0x2[sp],r16
ram:0007d696  mov r16,r17
ram:0007d698  divh r10,r17
ram:0007d69a  mov r17,r11
ram:0007d69c  mov r11,r8
ram:0007d69e  mov 0xa,r14
ram:0007d6a0  ld.hu 0x2[sp],r12
ram:0007d6a4  mov r12,r13
ram:0007d6a6  divh r14,r13,r15
ram:0007d6aa  mov r15,r9
ram:0007d6ac  mov 0xd55a8,r7
ram:0007d6b2  jarl 0x000bcaae,lp
ram:0007d6b6  mov r29,r6
ram:0007d6b8  mov r27,r7
ram:0007d6ba  jarl 0x0008b94c,lp
ram:0007d6be  ld.w 0x50[sp],lp
ram:0007d6c2  ld.w 0x44[sp],r29
ram:0007d6c6  ld.w 0x48[sp],r28
ram:0007d6ca  ld.w 0x4c[sp],r27
ram:0007d6ce  addi 0x54,sp,sp
ram:0007d6d2  jmp [lp]
*/
