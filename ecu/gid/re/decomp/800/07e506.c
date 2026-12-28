// FUN_ram_0007e506 @ ram:0007e506  (234 bytes)

void FUN_ram_0007e506(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 uStack_51;
  undefined4 uStack_50;
  undefined1 auStack_4c [64];
  
  FUN_ram_0008b59a(param_2,0,0);
  FUN_ram_0008b94c(param_2,"TC-Dist:");
  FUN_ram_0008baa0(param_2,0,0xe);
  uStack_51 = 0;
  uStack_50 = 0;
  uVar1 = FUN_ram_000732d2();
  uVar1 = FUN_ram_00074886(uVar1);
  FUN_ram_00081780(uVar1,&uStack_51,&uStack_50,2);
  FUN_ram_000bcaae(auStack_4c,"%2d.%1d%s",uStack_51,uStack_50,&DAT_ram_000d58c4);
  FUN_ram_0008b94c(param_2,auStack_4c);
  FUN_ram_0008baa0(param_2,1,0x14);
  FUN_ram_0008b94c(param_2,"RC-Dist:");
  uVar1 = FUN_ram_000732d2();
  uVar1 = FUN_ram_00074886(uVar1);
  FUN_ram_00081780(uVar1,&uStack_51,&uStack_50,5);
  FUN_ram_000bcaae(auStack_4c,"%2d.%1d",uStack_51,uStack_50);
  FUN_ram_0008bc4c(param_2,0);
  FUN_ram_0008b94c(param_2,auStack_4c);
  return;
}


/* ---- disassembly ----
ram:0007e506  addi -0x58,sp,sp
ram:0007e50a  st.w lp,0x54[sp]
ram:0007e50e  st.w r28,0x50[sp]
ram:0007e512  st.w r29,0x4c[sp]
ram:0007e516  mov r7,r29
ram:0007e518  movea 0xc,sp,r28
ram:0007e51c  mov r29,r6
ram:0007e51e  mov 0x0,r7
ram:0007e520  mov 0x0,r8
ram:0007e522  jarl 0x0008b59a,lp
ram:0007e526  mov r29,r6
ram:0007e528  mov 0xd58d4,r7
ram:0007e52e  jarl 0x0008b94c,lp
ram:0007e532  mov r29,r6
ram:0007e534  mov 0x0,r7
ram:0007e536  mov 0xe,r8
ram:0007e538  jarl 0x0008baa0,lp
ram:0007e53c  st.b r0,0x7[sp]
ram:0007e540  st.w r0,0x8[sp]
ram:0007e544  jarl 0x000732d2,lp
ram:0007e548  mov r10,r6
ram:0007e54a  jarl 0x00074886,lp
ram:0007e54e  mov r10,r6
ram:0007e550  movea 0x7,sp,r7
ram:0007e554  movea 0x8,sp,r8
ram:0007e558  mov 0x2,r9
ram:0007e55a  jarl 0x00081780,lp
ram:0007e55e  mov r28,r6
ram:0007e560  ld.bu 0x7[sp],r17
ram:0007e564  mov r17,r8
ram:0007e566  ld.w 0x8[sp],r9
ram:0007e56a  mov 0xd58c4,r16
ram:0007e570  st.w r16,0x0[sp]
ram:0007e574  mov 0xd58c8,r7
ram:0007e57a  jarl 0x000bcaae,lp
ram:0007e57e  mov r29,r6
ram:0007e580  mov r28,r7
ram:0007e582  jarl 0x0008b94c,lp
ram:0007e586  mov r29,r6
ram:0007e588  mov 0x1,r7
ram:0007e58a  movea 0x14,r0,r8
ram:0007e58e  jarl 0x0008baa0,lp
ram:0007e592  mov r29,r6
ram:0007e594  mov 0xd58e0,r7
ram:0007e59a  jarl 0x0008b94c,lp
ram:0007e59e  jarl 0x000732d2,lp
ram:0007e5a2  mov r10,r6
ram:0007e5a4  jarl 0x00074886,lp
ram:0007e5a8  mov r10,r6
ram:0007e5aa  movea 0x7,sp,r7
ram:0007e5ae  movea 0x8,sp,r8
ram:0007e5b2  mov 0x5,r9
ram:0007e5b4  jarl 0x00081780,lp
ram:0007e5b8  mov r28,r6
ram:0007e5ba  ld.bu 0x7[sp],r15
ram:0007e5be  mov r15,r8
ram:0007e5c0  ld.w 0x8[sp],r9
ram:0007e5c4  mov 0xd58bc,r7
ram:0007e5ca  jarl 0x000bcaae,lp
ram:0007e5ce  mov r29,r6
ram:0007e5d0  mov 0x0,r7
ram:0007e5d2  jarl 0x0008bc4c,lp
ram:0007e5d6  mov r29,r6
ram:0007e5d8  mov r28,r7
ram:0007e5da  jarl 0x0008b94c,lp
ram:0007e5de  ld.w 0x54[sp],lp
ram:0007e5e2  ld.w 0x4c[sp],r29
ram:0007e5e6  ld.w 0x50[sp],r28
ram:0007e5ea  addi 0x58,sp,sp
ram:0007e5ee  jmp [lp]
*/
