// FUN_ram_0007da6c @ ram:0007da6c  (266 bytes)

void FUN_ram_0007da6c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  ushort uStack_52;
  undefined1 auStack_50 [64];
  
  iVar1 = FUN_ram_00042f26();
  FUN_ram_0008bf60(param_2,0,0);
  FUN_ram_0008c312(param_2,"Mode:");
  FUN_ram_0008c466(param_2,0,0xd);
  if (iVar1 == 1) {
    FUN_ram_0008c312(param_2,&DAT_ram_000d66c8);
  }
  else if (iVar1 == 4) {
    FUN_ram_0008c312(param_2,&DAT_ram_000d66b4);
  }
  else if (iVar1 == 5) {
    FUN_ram_0008c312(param_2,"PWM+I");
  }
  else {
    FUN_ram_0008c312(param_2,&DAT_ram_000d66d0);
  }
  FUN_ram_0008c466(param_2,1,0xe);
  FUN_ram_0008c312(param_2,"U-Term30:");
  FUN_ram_0008c612(param_2,0);
  uStack_52 = 0;
  FUN_ram_000235bc(&uStack_52);
  uVar2 = (uStack_52 + 5) / 10;
  uStack_52 = (ushort)uVar2;
  FUN_ram_000bd96e(auStack_50,"%2d.%1dV",uVar2 / 10,uVar2 % 10);
  FUN_ram_0008c312(param_2,auStack_50);
  return;
}


/* ---- disassembly ----
ram:0007da6c  addi -0x54,sp,sp
ram:0007da70  st.w lp,0x50[sp]
ram:0007da74  st.w r27,0x4c[sp]
ram:0007da78  st.w r28,0x48[sp]
ram:0007da7c  st.w r29,0x44[sp]
ram:0007da80  mov r7,r29
ram:0007da82  movea 0x4,sp,r27
ram:0007da86  jarl 0x00042f26,lp
ram:0007da8a  mov r10,r28
ram:0007da8c  mov r29,r6
ram:0007da8e  mov 0x0,r7
ram:0007da90  mov 0x0,r8
ram:0007da92  jarl 0x0008bf60,lp
ram:0007da96  mov r29,r6
ram:0007da98  mov 0xd66b8,r7
ram:0007da9e  jarl 0x0008c312,lp
ram:0007daa2  mov r29,r6
ram:0007daa4  mov 0x0,r7
ram:0007daa6  mov 0xd,r8
ram:0007daa8  jarl 0x0008c466,lp
ram:0007daac  cmp 0x1,r28
ram:0007daae  bne 0x0007dabe
ram:0007dab0  mov r29,r6
ram:0007dab2  mov 0xd66c8,r7
ram:0007dab8  jarl 0x0008c312,lp
ram:0007dabc  br 0x0007daee
ram:0007dabe  LAB_ram_0007dabe: cmp 0x4,r28
ram:0007dac0  bne 0x0007dad0
ram:0007dac2  mov r29,r6
ram:0007dac4  mov 0xd66b4,r7
ram:0007daca  jarl 0x0008c312,lp
ram:0007dace  br 0x0007daee
ram:0007dad0  LAB_ram_0007dad0: cmp 0x5,r28
ram:0007dad2  bne 0x0007dae2
ram:0007dad4  mov r29,r6
ram:0007dad6  mov 0xd66c0,r7
ram:0007dadc  jarl 0x0008c312,lp
ram:0007dae0  br 0x0007daee
ram:0007dae2  LAB_ram_0007dae2: mov r29,r6
ram:0007dae4  mov 0xd66d0,r7
ram:0007daea  jarl 0x0008c312,lp
ram:0007daee  LAB_ram_0007daee: mov r29,r6
ram:0007daf0  mov 0x1,r7
ram:0007daf2  mov 0xe,r8
ram:0007daf4  jarl 0x0008c466,lp
ram:0007daf8  mov r29,r6
ram:0007dafa  mov 0xd66d8,r7
ram:0007db00  jarl 0x0008c312,lp
ram:0007db04  mov r29,r6
ram:0007db06  mov 0x0,r7
ram:0007db08  jarl 0x0008c612,lp
ram:0007db0c  st.h r0,0x2[sp]
ram:0007db10  movea 0x2,sp,r6
ram:0007db14  jarl 0x000235bc,lp
ram:0007db18  ld.hu 0x2[sp],r17
ram:0007db1c  addi 0x5,r17,r16
ram:0007db20  mov 0xa,r14
ram:0007db22  mov r16,r13
ram:0007db24  divh r14,r13
ram:0007db26  mov r13,r15
ram:0007db28  mov r15,r12
ram:0007db2a  zxh r12
ram:0007db2c  st.h r12,0x2[sp]
ram:0007db30  mov r27,r6
ram:0007db32  mov 0xa,r10
ram:0007db34  ld.hu 0x2[sp],r16
ram:0007db38  mov r16,r17
ram:0007db3a  divh r10,r17
ram:0007db3c  mov r17,r11
ram:0007db3e  mov r11,r8
ram:0007db40  mov 0xa,r14
ram:0007db42  ld.hu 0x2[sp],r12
ram:0007db46  mov r12,r13
ram:0007db48  divh r14,r13,r15
ram:0007db4c  mov r15,r9
ram:0007db4e  mov 0xd66e4,r7
ram:0007db54  jarl 0x000bd96e,lp
ram:0007db58  mov r29,r6
ram:0007db5a  mov r27,r7
ram:0007db5c  jarl 0x0008c312,lp
ram:0007db60  ld.w 0x50[sp],lp
ram:0007db64  ld.w 0x44[sp],r29
ram:0007db68  ld.w 0x48[sp],r28
ram:0007db6c  ld.w 0x4c[sp],r27
ram:0007db70  addi 0x54,sp,sp
ram:0007db74  jmp [lp]
*/
