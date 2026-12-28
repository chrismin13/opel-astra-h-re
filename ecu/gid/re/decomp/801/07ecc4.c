// FUN_ram_0007ecc4 @ ram:0007ecc4  (282 bytes)

void FUN_ram_0007ecc4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_48 [64];
  
  FUN_ram_0008bf60(param_2,0,0);
  FUN_ram_0008c312(param_2,&DAT_ram_000d6adc);
  FUN_ram_0008c466(param_2,0,0xb);
  if (DAT_ram_01003f85 != '\0') {
    iVar1 = FUN_ram_0003625a(&DAT_ram_01003f80);
    if (iVar1 == 0) {
      FUN_ram_000bd96e(auStack_48,&DAT_ram_000d6ac8);
    }
    else {
      FUN_ram_000bd96e(auStack_48,"%.2d:%.2d",*(undefined1 *)(iVar1 + 4),*(undefined1 *)(iVar1 + 5))
      ;
    }
    FUN_ram_0008c312(param_2,auStack_48);
  }
  FUN_ram_0008c466(param_2,1,0xc);
  FUN_ram_0008c312(param_2,&DAT_ram_000d6ae4);
  FUN_ram_0008c466(param_2,0,0x14);
  if (DAT_ram_01003f89 == '\0') {
    FUN_ram_0008c312(param_2,&DAT_ram_000d6aec);
  }
  else {
    FUN_ram_0008c312(param_2,&DAT_ram_000d6acc);
  }
  FUN_ram_0008c466(param_2,1,0x15);
  FUN_ram_0008c312(param_2,"Corr:");
  FUN_ram_0008c612(param_2,0);
  iVar1 = FUN_ram_00036658(&DAT_ram_01003f70);
  if (iVar1 == 0) {
    FUN_ram_0008c312(param_2,&DAT_ram_000d6ad0);
  }
  else {
    FUN_ram_0008c312(param_2,&DAT_ram_000d6aef);
  }
  return;
}


/* ---- disassembly ----
ram:0007ecc4  addi -0x48,sp,sp
ram:0007ecc8  st.w lp,0x44[sp]
ram:0007eccc  st.w r29,0x40[sp]
ram:0007ecd0  mov r7,r29
ram:0007ecd2  mov r29,r6
ram:0007ecd4  mov 0x0,r7
ram:0007ecd6  mov 0x0,r8
ram:0007ecd8  jarl 0x0008bf60,lp
ram:0007ecdc  mov r29,r6
ram:0007ecde  mov 0xd6adc,r7
ram:0007ece4  jarl 0x0008c312,lp
ram:0007ece8  mov r29,r6
ram:0007ecea  mov 0x0,r7
ram:0007ecec  mov 0xb,r8
ram:0007ecee  jarl 0x0008c466,lp
ram:0007ecf2  movhi 0x100,r0,r17
ram:0007ecf6  ld.bu 0x3f85[r17],r17
ram:0007ecfa  cmp r0,r17
ram:0007ecfc  be 0x0007ed40
ram:0007ecfe  mov 0x1003f80,r6
ram:0007ed04  jarl 0x0003625a,lp
ram:0007ed08  cmp r0,r10
ram:0007ed0a  be 0x0007ed28
ram:0007ed0c  ld.bu 0x4[r10],r16
ram:0007ed10  mov r16,r8
ram:0007ed12  ld.bu 0x5[r10],r15
ram:0007ed16  mov r15,r9
ram:0007ed18  movea 0x0,sp,r6
ram:0007ed1c  mov 0xd6af4,r7
ram:0007ed22  jarl 0x000bd96e,lp
ram:0007ed26  br 0x0007ed36
ram:0007ed28  LAB_ram_0007ed28: movea 0x0,sp,r6
ram:0007ed2c  mov 0xd6ac8,r7
ram:0007ed32  jarl 0x000bd96e,lp
ram:0007ed36  LAB_ram_0007ed36: mov r29,r6
ram:0007ed38  movea 0x0,sp,r7
ram:0007ed3c  jarl 0x0008c312,lp
ram:0007ed40  LAB_ram_0007ed40: mov r29,r6
ram:0007ed42  mov 0x1,r7
ram:0007ed44  mov 0xc,r8
ram:0007ed46  jarl 0x0008c466,lp
ram:0007ed4a  mov r29,r6
ram:0007ed4c  mov 0xd6ae4,r7
ram:0007ed52  jarl 0x0008c312,lp
ram:0007ed56  mov r29,r6
ram:0007ed58  mov 0x0,r7
ram:0007ed5a  movea 0x14,r0,r8
ram:0007ed5e  jarl 0x0008c466,lp
ram:0007ed62  movhi 0x100,r0,r14
ram:0007ed66  ld.bu 0x3f89[r14],r14
ram:0007ed6a  cmp r0,r14
ram:0007ed6c  be 0x0007ed7c
ram:0007ed6e  mov r29,r6
ram:0007ed70  mov 0xd6acc,r7
ram:0007ed76  jarl 0x0008c312,lp
ram:0007ed7a  br 0x0007ed88
ram:0007ed7c  LAB_ram_0007ed7c: mov r29,r6
ram:0007ed7e  mov 0xd6aec,r7
ram:0007ed84  jarl 0x0008c312,lp
ram:0007ed88  LAB_ram_0007ed88: mov r29,r6
ram:0007ed8a  mov 0x1,r7
ram:0007ed8c  movea 0x15,r0,r8
ram:0007ed90  jarl 0x0008c466,lp
ram:0007ed94  mov r29,r6
ram:0007ed96  mov 0xd6ad4,r7
ram:0007ed9c  jarl 0x0008c312,lp
ram:0007eda0  mov r29,r6
ram:0007eda2  mov 0x0,r7
ram:0007eda4  jarl 0x0008c612,lp
ram:0007eda8  mov 0x1003f70,r6
ram:0007edae  jarl 0x00036658,lp
ram:0007edb2  cmp r0,r10
ram:0007edb4  be 0x0007edc4
ram:0007edb6  mov r29,r6
ram:0007edb8  mov 0xd6aef,r7
ram:0007edbe  jarl 0x0008c312,lp
ram:0007edc2  br 0x0007edd0
ram:0007edc4  LAB_ram_0007edc4: mov r29,r6
ram:0007edc6  mov 0xd6ad0,r7
ram:0007edcc  jarl 0x0008c312,lp
ram:0007edd0  LAB_ram_0007edd0: ld.w 0x44[sp],lp
ram:0007edd4  ld.w 0x40[sp],r29
ram:0007edd8  addi 0x48,sp,sp
ram:0007eddc  jmp [lp]
*/
