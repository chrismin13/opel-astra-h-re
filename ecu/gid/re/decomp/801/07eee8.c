// FUN_ram_0007eee8 @ ram:0007eee8  (284 bytes)

void FUN_ram_0007eee8(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_4c [64];
  
  FUN_ram_0008bf60(param_2,0,0);
  FUN_ram_0008c312(param_2,"Local-Offset:");
  FUN_ram_0008c466(param_2,0,0x14);
  uVar1 = FUN_ram_00036634(&DAT_ram_01003f70);
  uVar2 = FUN_ram_00036628(&DAT_ram_01003f70);
  uVar4 = (int)uVar1 >> 0x1f;
  uVar3 = (int)uVar2 >> 0x1f;
  if (((int)uVar1 < 0) || ((int)uVar2 < 0)) {
    FUN_ram_000bd96e(auStack_4c,"-%.2d:%.2d",(uVar1 ^ uVar4) - uVar4,(uVar2 ^ uVar3) - uVar3);
  }
  else {
    FUN_ram_000bd96e(auStack_4c,"%.2d:%.2d",(uVar1 ^ uVar4) - uVar4,(uVar2 ^ uVar3) - uVar3);
  }
  FUN_ram_0008c312(param_2,auStack_4c);
  FUN_ram_0008c466(param_2,1,0x15);
  FUN_ram_0008c312(param_2,"PI-Radio:");
  FUN_ram_0008c612(param_2,0);
  if (DAT_ram_01003f84 != '\0') {
    FUN_ram_000bd96e(auStack_4c,&DAT_ram_000d6b38,(int)(uint)DAT_ram_01003fa8 >> 0xc);
    FUN_ram_0008c312(param_2,auStack_4c);
  }
  return;
}


/* ---- disassembly ----
ram:0007eee8  addi -0x4c,sp,sp
ram:0007eeec  st.w lp,0x48[sp]
ram:0007eef0  st.w r28,0x44[sp]
ram:0007eef4  st.w r29,0x40[sp]
ram:0007eef8  mov r7,r29
ram:0007eefa  mov r29,r6
ram:0007eefc  mov 0x0,r7
ram:0007eefe  mov 0x0,r8
ram:0007ef00  jarl 0x0008bf60,lp
ram:0007ef04  mov r29,r6
ram:0007ef06  mov 0xd6b40,r7
ram:0007ef0c  jarl 0x0008c312,lp
ram:0007ef10  mov r29,r6
ram:0007ef12  mov 0x0,r7
ram:0007ef14  movea 0x14,r0,r8
ram:0007ef18  jarl 0x0008c466,lp
ram:0007ef1c  mov 0x1003f70,r6
ram:0007ef22  jarl 0x00036634,lp
ram:0007ef26  mov r10,r28
ram:0007ef28  mov 0x1003f70,r6
ram:0007ef2e  jarl 0x00036628,lp
ram:0007ef32  mov r28,r17
ram:0007ef34  cmp r0,r17
ram:0007ef36  blt 0x0007ef3e
ram:0007ef38  mov r10,r16
ram:0007ef3a  cmp r0,r16
ram:0007ef3c  bge 0x0007ef68
ram:0007ef3e  LAB_ram_0007ef3e: mov r28,r11
ram:0007ef40  mov r11,r14
ram:0007ef42  sar 0x1f,r14
ram:0007ef44  mov r11,r15
ram:0007ef46  xor r14,r15
ram:0007ef48  sub r14,r15
ram:0007ef4a  mov r15,r8
ram:0007ef4c  mov r10,r12
ram:0007ef4e  sar 0x1f,r12
ram:0007ef50  mov r10,r13
ram:0007ef52  xor r12,r13
ram:0007ef54  sub r12,r13
ram:0007ef56  mov r13,r9
ram:0007ef58  movea 0x0,sp,r6
ram:0007ef5c  mov 0xd6b68,r7
ram:0007ef62  jarl 0x000bd96e,lp
ram:0007ef66  br 0x0007ef90
ram:0007ef68  LAB_ram_0007ef68: mov r28,r11
ram:0007ef6a  mov r10,r12
ram:0007ef6c  mov r11,r10
ram:0007ef6e  sar 0x1f,r10
ram:0007ef70  xor r10,r11
ram:0007ef72  sub r10,r11
ram:0007ef74  mov r11,r8
ram:0007ef76  mov r12,r16
ram:0007ef78  sar 0x1f,r16
ram:0007ef7a  mov r12,r17
ram:0007ef7c  xor r16,r17
ram:0007ef7e  sub r16,r17
ram:0007ef80  mov r17,r9
ram:0007ef82  movea 0x0,sp,r6
ram:0007ef86  mov 0xd6b50,r7
ram:0007ef8c  jarl 0x000bd96e,lp
ram:0007ef90  LAB_ram_0007ef90: mov r29,r6
ram:0007ef92  movea 0x0,sp,r7
ram:0007ef96  jarl 0x0008c312,lp
ram:0007ef9a  mov r29,r6
ram:0007ef9c  mov 0x1,r7
ram:0007ef9e  movea 0x15,r0,r8
ram:0007efa2  jarl 0x0008c466,lp
ram:0007efa6  mov r29,r6
ram:0007efa8  mov 0xd6b5c,r7
ram:0007efae  jarl 0x0008c312,lp
ram:0007efb2  mov r29,r6
ram:0007efb4  mov 0x0,r7
ram:0007efb6  jarl 0x0008c612,lp
ram:0007efba  movhi 0x100,r0,r15
ram:0007efbe  ld.bu 0x3f84[r15],r15
ram:0007efc2  cmp r0,r15
ram:0007efc4  be 0x0007eff2
ram:0007efc6  movhi 0x100,r0,r14
ram:0007efca  ld.hu 0x3fa8[r14],r14
ram:0007efce  mov r14,r13
ram:0007efd0  sar 0xc,r13
ram:0007efd2  mov r13,r12
ram:0007efd4  zxb r12
ram:0007efd6  mov r12,r11
ram:0007efd8  mov r11,r8
ram:0007efda  movea 0x0,sp,r6
ram:0007efde  mov 0xd6b38,r7
ram:0007efe4  jarl 0x000bd96e,lp
ram:0007efe8  mov r29,r6
ram:0007efea  movea 0x0,sp,r7
ram:0007efee  jarl 0x0008c312,lp
ram:0007eff2  LAB_ram_0007eff2: ld.w 0x48[sp],lp
ram:0007eff6  ld.w 0x40[sp],r29
ram:0007effa  ld.w 0x44[sp],r28
ram:0007effe  addi 0x4c,sp,sp
ram:0007f002  jmp [lp]
*/
