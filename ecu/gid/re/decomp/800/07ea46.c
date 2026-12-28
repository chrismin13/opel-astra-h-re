// FUN_ram_0007ea46 @ ram:0007ea46  (284 bytes)

void FUN_ram_0007ea46(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_4c [64];
  
  FUN_ram_0008b59a(param_2,0,0);
  FUN_ram_0008b94c(param_2,"Local-Offset:");
  FUN_ram_0008baa0(param_2,0,0x14);
  uVar1 = FUN_ram_000368d6(&DAT_ram_01003f6c);
  uVar2 = FUN_ram_000368ca(&DAT_ram_01003f6c);
  uVar4 = (int)uVar1 >> 0x1f;
  uVar3 = (int)uVar2 >> 0x1f;
  if (((int)uVar1 < 0) || ((int)uVar2 < 0)) {
    FUN_ram_000bcaae(auStack_4c,"-%.2d:%.2d",(uVar1 ^ uVar4) - uVar4,(uVar2 ^ uVar3) - uVar3);
  }
  else {
    FUN_ram_000bcaae(auStack_4c,"%.2d:%.2d",(uVar1 ^ uVar4) - uVar4,(uVar2 ^ uVar3) - uVar3);
  }
  FUN_ram_0008b94c(param_2,auStack_4c);
  FUN_ram_0008baa0(param_2,1,0x15);
  FUN_ram_0008b94c(param_2,"PI-Radio:");
  FUN_ram_0008bc4c(param_2,0);
  if (DAT_ram_01003f80 != '\0') {
    FUN_ram_000bcaae(auStack_4c,&DAT_ram_000d59fc,(int)(uint)DAT_ram_01003fa4 >> 0xc);
    FUN_ram_0008b94c(param_2,auStack_4c);
  }
  return;
}


/* ---- disassembly ----
ram:0007ea46  addi -0x4c,sp,sp
ram:0007ea4a  st.w lp,0x48[sp]
ram:0007ea4e  st.w r28,0x44[sp]
ram:0007ea52  st.w r29,0x40[sp]
ram:0007ea56  mov r7,r29
ram:0007ea58  mov r29,r6
ram:0007ea5a  mov 0x0,r7
ram:0007ea5c  mov 0x0,r8
ram:0007ea5e  jarl 0x0008b59a,lp
ram:0007ea62  mov r29,r6
ram:0007ea64  mov 0xd5a04,r7
ram:0007ea6a  jarl 0x0008b94c,lp
ram:0007ea6e  mov r29,r6
ram:0007ea70  mov 0x0,r7
ram:0007ea72  movea 0x14,r0,r8
ram:0007ea76  jarl 0x0008baa0,lp
ram:0007ea7a  mov 0x1003f6c,r6
ram:0007ea80  jarl 0x000368d6,lp
ram:0007ea84  mov r10,r28
ram:0007ea86  mov 0x1003f6c,r6
ram:0007ea8c  jarl 0x000368ca,lp
ram:0007ea90  mov r28,r17
ram:0007ea92  cmp r0,r17
ram:0007ea94  blt 0x0007ea9c
ram:0007ea96  mov r10,r16
ram:0007ea98  cmp r0,r16
ram:0007ea9a  bge 0x0007eac6
ram:0007ea9c  LAB_ram_0007ea9c: mov r28,r11
ram:0007ea9e  mov r11,r14
ram:0007eaa0  sar 0x1f,r14
ram:0007eaa2  mov r11,r15
ram:0007eaa4  xor r14,r15
ram:0007eaa6  sub r14,r15
ram:0007eaa8  mov r15,r8
ram:0007eaaa  mov r10,r12
ram:0007eaac  sar 0x1f,r12
ram:0007eaae  mov r10,r13
ram:0007eab0  xor r12,r13
ram:0007eab2  sub r12,r13
ram:0007eab4  mov r13,r9
ram:0007eab6  movea 0x0,sp,r6
ram:0007eaba  mov 0xd5a2c,r7
ram:0007eac0  jarl 0x000bcaae,lp
ram:0007eac4  br 0x0007eaee
ram:0007eac6  LAB_ram_0007eac6: mov r28,r11
ram:0007eac8  mov r10,r12
ram:0007eaca  mov r11,r10
ram:0007eacc  sar 0x1f,r10
ram:0007eace  xor r10,r11
ram:0007ead0  sub r10,r11
ram:0007ead2  mov r11,r8
ram:0007ead4  mov r12,r16
ram:0007ead6  sar 0x1f,r16
ram:0007ead8  mov r12,r17
ram:0007eada  xor r16,r17
ram:0007eadc  sub r16,r17
ram:0007eade  mov r17,r9
ram:0007eae0  movea 0x0,sp,r6
ram:0007eae4  mov 0xd5a14,r7
ram:0007eaea  jarl 0x000bcaae,lp
ram:0007eaee  LAB_ram_0007eaee: mov r29,r6
ram:0007eaf0  movea 0x0,sp,r7
ram:0007eaf4  jarl 0x0008b94c,lp
ram:0007eaf8  mov r29,r6
ram:0007eafa  mov 0x1,r7
ram:0007eafc  movea 0x15,r0,r8
ram:0007eb00  jarl 0x0008baa0,lp
ram:0007eb04  mov r29,r6
ram:0007eb06  mov 0xd5a20,r7
ram:0007eb0c  jarl 0x0008b94c,lp
ram:0007eb10  mov r29,r6
ram:0007eb12  mov 0x0,r7
ram:0007eb14  jarl 0x0008bc4c,lp
ram:0007eb18  movhi 0x100,r0,r15
ram:0007eb1c  ld.bu 0x3f80[r15],r15
ram:0007eb20  cmp r0,r15
ram:0007eb22  be 0x0007eb50
ram:0007eb24  movhi 0x100,r0,r14
ram:0007eb28  ld.hu 0x3fa4[r14],r14
ram:0007eb2c  mov r14,r13
ram:0007eb2e  sar 0xc,r13
ram:0007eb30  mov r13,r12
ram:0007eb32  zxb r12
ram:0007eb34  mov r12,r11
ram:0007eb36  mov r11,r8
ram:0007eb38  movea 0x0,sp,r6
ram:0007eb3c  mov 0xd59fc,r7
ram:0007eb42  jarl 0x000bcaae,lp
ram:0007eb46  mov r29,r6
ram:0007eb48  movea 0x0,sp,r7
ram:0007eb4c  jarl 0x0008b94c,lp
ram:0007eb50  LAB_ram_0007eb50: ld.w 0x48[sp],lp
ram:0007eb54  ld.w 0x40[sp],r29
ram:0007eb58  ld.w 0x44[sp],r28
ram:0007eb5c  addi 0x4c,sp,sp
ram:0007eb60  jmp [lp]
*/
