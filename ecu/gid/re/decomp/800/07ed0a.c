// FUN_ram_0007ed0a @ ram:0007ed0a  (410 bytes)

void FUN_ram_0007ed0a(int param_1,undefined4 param_2,undefined4 param_3,code *param_4,byte param_5)

{
  byte bVar1;
  uint uVar2;
  undefined1 uStack_64;
  undefined1 local_63;
  undefined1 local_62;
  undefined1 local_61;
  undefined1 local_60;
  undefined1 local_5f;
  undefined1 local_5e;
  undefined1 auStack_5c [64];
  
  bVar1 = *(byte *)((uint)param_5 + param_1 + 0xb87);
  FUN_ram_0008b59a(param_2,0,0);
  FUN_ram_0008b94c(param_2,param_3);
  FUN_ram_0008baa0(param_2,0,0x16);
  (*param_4)(&uStack_64);
  FUN_ram_000bcaae(auStack_5c,"%02x%02x%02x%02x%02x%02x%02x",uStack_64,local_63,local_62,local_61,
                   local_60,local_5f,local_5e);
  FUN_ram_0008b94c(param_2,auStack_5c);
  uVar2 = (uint)bVar1 * 0x19;
  FUN_ram_0008baa0(param_2,0,0x1a);
  FUN_ram_000bcaae(auStack_5c,&DAT_ram_000d5aec,(uint)param_5);
  FUN_ram_0008baa0(param_2,1,0x1a);
  FUN_ram_0008b94c(param_2,auStack_5c);
  if (uVar2 == 0) {
    FUN_ram_000bcaae(auStack_5c,&DAT_ram_000d5af0);
    FUN_ram_0008b94c(param_2,auStack_5c);
  }
  else {
    FUN_ram_0008bc4c(param_2,0);
    FUN_ram_000bcaae(auStack_5c,"%d.%1ds",uVar2 / 10,uVar2 % 10);
    FUN_ram_0008b94c(param_2,auStack_5c);
  }
  return;
}


/* ---- disassembly ----
ram:0007ed0a  addi -0x78,sp,sp
ram:0007ed0e  st.w lp,0x74[sp]
ram:0007ed12  st.w r24,0x70[sp]
ram:0007ed16  st.w r25,0x6c[sp]
ram:0007ed1a  st.w r26,0x68[sp]
ram:0007ed1e  st.w r27,0x64[sp]
ram:0007ed22  st.w r28,0x60[sp]
ram:0007ed26  st.w r29,0x5c[sp]
ram:0007ed2a  mov r6,r10
ram:0007ed2c  mov r7,r29
ram:0007ed2e  mov r8,r24
ram:0007ed30  mov r9,r27
ram:0007ed32  ld.bu 0x78[sp],r26
ram:0007ed36  movea 0xb88,r10,r16
ram:0007ed3a  addi -0x1,r16,r17
ram:0007ed3e  mov r26,r15
ram:0007ed40  mov r15,r14
ram:0007ed42  add r17,r14
ram:0007ed44  ld.bu 0x0[r14],r25
ram:0007ed48  movea 0x1c,sp,r28
ram:0007ed4c  mov r29,r6
ram:0007ed4e  mov 0x0,r7
ram:0007ed50  mov 0x0,r8
ram:0007ed52  jarl 0x0008b59a,lp
ram:0007ed56  mov r29,r6
ram:0007ed58  mov r24,r7
ram:0007ed5a  jarl 0x0008b94c,lp
ram:0007ed5e  mov r29,r6
ram:0007ed60  mov 0x0,r7
ram:0007ed62  movea 0x16,r0,r8
ram:0007ed66  jarl 0x0008baa0,lp
ram:0007ed6a  movea 0x14,sp,r6
ram:0007ed6e  mov 0x7ed76,lp
ram:0007ed74  jmp [r27]
ram:0007ed76  mov r28,r6
ram:0007ed78  ld.bu 0x14[sp],r13
ram:0007ed7c  mov r13,r8
ram:0007ed7e  movea 0x14,sp,r11
ram:0007ed82  addi 0x1,r11,r12
ram:0007ed86  ld.bu 0x0[r12],r10
ram:0007ed8a  mov r10,r9
ram:0007ed8c  movea 0x14,sp,r16
ram:0007ed90  addi 0x2,r16,r17
ram:0007ed94  ld.bu 0x0[r17],r15
ram:0007ed98  st.w r15,0x0[sp]
ram:0007ed9c  movea 0x14,sp,r13
ram:0007eda0  addi 0x3,r13,r14
ram:0007eda4  ld.bu 0x0[r14],r12
ram:0007eda8  st.w r12,0x4[sp]
ram:0007edac  movea 0x14,sp,r17
ram:0007edb0  addi 0x4,r17,r11
ram:0007edb4  ld.bu 0x0[r11],r16
ram:0007edb8  st.w r16,0x8[sp]
ram:0007edbc  movea 0x14,sp,r13
ram:0007edc0  addi 0x5,r13,r14
ram:0007edc4  ld.bu 0x0[r14],r11
ram:0007edc8  st.w r11,0xc[sp]
ram:0007edcc  movea 0x14,sp,r14
ram:0007edd0  addi 0x6,r14,r17
ram:0007edd4  ld.bu 0x0[r17],r13
ram:0007edd8  st.w r13,0x10[sp]
ram:0007eddc  mov 0xd5af4,r7
ram:0007ede2  jarl 0x000bcaae,lp
ram:0007ede6  mov r29,r6
ram:0007ede8  mov r28,r7
ram:0007edea  jarl 0x0008b94c,lp
ram:0007edee  mulhi 0x19,r25,r12
ram:0007edf2  mov r12,r11
ram:0007edf4  zxh r11
ram:0007edf6  mov r11,r27
ram:0007edf8  mov 0xa,r17
ram:0007edfa  mov r27,r10
ram:0007edfc  divh r17,r10
ram:0007edfe  mov r10,r16
ram:0007ee00  zxh r16
ram:0007ee02  mov r16,r25
ram:0007ee04  mov 0xa,r14
ram:0007ee06  mov r27,r13
ram:0007ee08  divh r14,r13,r15
ram:0007ee0c  mov r15,r12
ram:0007ee0e  zxb r12
ram:0007ee10  mov r12,r24
ram:0007ee12  mov r29,r6
ram:0007ee14  mov 0x0,r7
ram:0007ee16  movea 0x1a,r0,r8
ram:0007ee1a  jarl 0x0008baa0,lp
ram:0007ee1e  mov r28,r6
ram:0007ee20  mov r26,r11
ram:0007ee22  mov r11,r8
ram:0007ee24  mov 0xd5aec,r7
ram:0007ee2a  jarl 0x000bcaae,lp
ram:0007ee2e  mov r29,r6
ram:0007ee30  mov 0x1,r7
ram:0007ee32  movea 0x1a,r0,r8
ram:0007ee36  jarl 0x0008baa0,lp
ram:0007ee3a  mov r29,r6
ram:0007ee3c  mov r28,r7
ram:0007ee3e  jarl 0x0008b94c,lp
ram:0007ee42  mov r27,r10
ram:0007ee44  cmp r0,r10
ram:0007ee46  bne 0x0007ee5e
ram:0007ee48  mov r28,r6
ram:0007ee4a  mov 0xd5af0,r7
ram:0007ee50  jarl 0x000bcaae,lp
ram:0007ee54  mov r29,r6
ram:0007ee56  mov r28,r7
ram:0007ee58  jarl 0x0008b94c,lp
ram:0007ee5c  br 0x0007ee82
ram:0007ee5e  LAB_ram_0007ee5e: mov r29,r6
ram:0007ee60  mov 0x0,r7
ram:0007ee62  jarl 0x0008bc4c,lp
ram:0007ee66  mov r28,r6
ram:0007ee68  mov r25,r17
ram:0007ee6a  mov r17,r8
ram:0007ee6c  mov r24,r16
ram:0007ee6e  mov r16,r9
ram:0007ee70  mov 0xd5ae4,r7
ram:0007ee76  jarl 0x000bcaae,lp
ram:0007ee7a  mov r29,r6
ram:0007ee7c  mov r28,r7
ram:0007ee7e  jarl 0x0008b94c,lp
ram:0007ee82  LAB_ram_0007ee82: ld.w 0x74[sp],lp
ram:0007ee86  ld.w 0x5c[sp],r29
ram:0007ee8a  ld.w 0x60[sp],r28
ram:0007ee8e  ld.w 0x64[sp],r27
ram:0007ee92  ld.w 0x68[sp],r26
ram:0007ee96  ld.w 0x6c[sp],r25
ram:0007ee9a  ld.w 0x70[sp],r24
ram:0007ee9e  addi 0x78,sp,sp
ram:0007eea2  jmp [lp]
*/
