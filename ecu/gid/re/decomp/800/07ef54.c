// FUN_ram_0007ef54 @ ram:0007ef54  (536 bytes)

void FUN_ram_0007ef54(undefined4 param_1,undefined4 param_2)

{
  undefined1 uStack_5b;
  undefined2 uStack_5a;
  undefined1 auStack_58 [64];
  char cStack_18;
  undefined1 local_17;
  char local_16;
  char local_15;
  
  uStack_5a = 0;
  uStack_5b = 0;
  FUN_ram_00089fa8(&cStack_18);
  FUN_ram_0008b59a(param_2,0,0);
  FUN_ram_0008b94c(param_2,&DAT_ram_000d5b40);
  FUN_ram_0007f16c(param_1,&uStack_5a,&uStack_5b,cStack_18);
  if (cStack_18 == '\0') {
    FUN_ram_0008b94c(param_2,&DAT_ram_000d5b3c);
  }
  else {
    FUN_ram_0008baa0(param_2,0,8);
    FUN_ram_000bcaae(auStack_58,"%d.%1ds",uStack_5a,uStack_5b);
    FUN_ram_0008b94c(param_2,auStack_58);
  }
  FUN_ram_0008baa0(param_2,1,9);
  FUN_ram_0008b94c(param_2,&DAT_ram_000d5b43);
  FUN_ram_0007f16c(param_1,&uStack_5a,&uStack_5b,local_17);
  if (cStack_18 == '\0') {
    FUN_ram_0008b94c(param_2,&DAT_ram_000d5b3c);
  }
  else {
    FUN_ram_0008baa0(param_2,0,0x11);
    FUN_ram_000bcaae(auStack_58,"%d.%1ds",uStack_5a,uStack_5b);
    FUN_ram_0008b94c(param_2,auStack_58);
  }
  FUN_ram_0008baa0(param_2,1,0x11);
  FUN_ram_0008b94c(param_2,&DAT_ram_000d5b46);
  FUN_ram_0007f16c(param_1,&uStack_5a,&uStack_5b,local_16);
  if (local_16 == '\0') {
    FUN_ram_0008b94c(param_2,&DAT_ram_000d5b3c);
  }
  else {
    FUN_ram_0008baa0(param_2,0,0x19);
    FUN_ram_000bcaae(auStack_58,"%d.%1ds",uStack_5a,uStack_5b);
    FUN_ram_0008b94c(param_2,auStack_58);
  }
  FUN_ram_0008baa0(param_2,1,0x1a);
  FUN_ram_0008b94c(param_2,&DAT_ram_000d5b49);
  FUN_ram_0007f16c(param_1,&uStack_5a,&uStack_5b,local_15);
  if (local_15 == '\0') {
    FUN_ram_0008b94c(param_2,&DAT_ram_000d5b3c);
  }
  else {
    FUN_ram_0008bc4c(param_2,0);
    FUN_ram_000bcaae(auStack_58,"%d.%1ds",uStack_5a,uStack_5b);
    FUN_ram_0008b94c(param_2,auStack_58);
  }
  return;
}


/* ---- disassembly ----
ram:0007ef54  addi -0x5c,sp,sp
ram:0007ef58  st.w lp,0x58[sp]
ram:0007ef5c  st.w r27,0x54[sp]
ram:0007ef60  st.w r28,0x50[sp]
ram:0007ef64  st.w r29,0x4c[sp]
ram:0007ef68  mov r6,r27
ram:0007ef6a  mov r7,r29
ram:0007ef6c  st.h r0,0x2[sp]
ram:0007ef70  st.b r0,0x1[sp]
ram:0007ef74  movea 0x4,sp,r28
ram:0007ef78  movea 0x44,sp,r6
ram:0007ef7c  jarl 0x00089fa8,lp
ram:0007ef80  mov r29,r6
ram:0007ef82  mov 0x0,r7
ram:0007ef84  mov 0x0,r8
ram:0007ef86  jarl 0x0008b59a,lp
ram:0007ef8a  mov r29,r6
ram:0007ef8c  mov 0xd5b40,r7
ram:0007ef92  jarl 0x0008b94c,lp
ram:0007ef96  mov r27,r6
ram:0007ef98  ld.bu 0x44[sp],r17
ram:0007ef9c  mov r17,r9
ram:0007ef9e  movea 0x2,sp,r7
ram:0007efa2  movea 0x1,sp,r8
ram:0007efa6  jarl 0x0007f16c,lp
ram:0007efaa  ld.bu 0x44[sp],r16
ram:0007efae  cmp r0,r16
ram:0007efb0  bne 0x0007efc0
ram:0007efb2  mov r29,r6
ram:0007efb4  mov 0xd5b3c,r7
ram:0007efba  jarl 0x0008b94c,lp
ram:0007efbe  br 0x0007efea
ram:0007efc0  LAB_ram_0007efc0: mov r29,r6
ram:0007efc2  mov 0x0,r7
ram:0007efc4  mov 0x8,r8
ram:0007efc6  jarl 0x0008baa0,lp
ram:0007efca  mov r28,r6
ram:0007efcc  ld.hu 0x2[sp],r15
ram:0007efd0  mov r15,r8
ram:0007efd2  ld.bu 0x1[sp],r14
ram:0007efd6  mov r14,r9
ram:0007efd8  mov 0xd5b34,r7
ram:0007efde  jarl 0x000bcaae,lp
ram:0007efe2  mov r29,r6
ram:0007efe4  mov r28,r7
ram:0007efe6  jarl 0x0008b94c,lp
ram:0007efea  LAB_ram_0007efea: mov r29,r6
ram:0007efec  mov 0x1,r7
ram:0007efee  mov 0x9,r8
ram:0007eff0  jarl 0x0008baa0,lp
ram:0007eff4  mov r29,r6
ram:0007eff6  mov 0xd5b43,r7
ram:0007effc  jarl 0x0008b94c,lp
ram:0007f000  mov r27,r6
ram:0007f002  movea 0x44,sp,r12
ram:0007f006  addi 0x1,r12,r13
ram:0007f00a  ld.bu 0x0[r13],r11
ram:0007f00e  mov r11,r9
ram:0007f010  movea 0x2,sp,r7
ram:0007f014  movea 0x1,sp,r8
ram:0007f018  jarl 0x0007f16c,lp
ram:0007f01c  ld.bu 0x44[sp],r10
ram:0007f020  cmp r0,r10
ram:0007f022  bne 0x0007f032
ram:0007f024  mov r29,r6
ram:0007f026  mov 0xd5b3c,r7
ram:0007f02c  jarl 0x0008b94c,lp
ram:0007f030  br 0x0007f05e
ram:0007f032  LAB_ram_0007f032: mov r29,r6
ram:0007f034  mov 0x0,r7
ram:0007f036  movea 0x11,r0,r8
ram:0007f03a  jarl 0x0008baa0,lp
ram:0007f03e  mov r28,r6
ram:0007f040  ld.hu 0x2[sp],r17
ram:0007f044  mov r17,r8
ram:0007f046  ld.bu 0x1[sp],r16
ram:0007f04a  mov r16,r9
ram:0007f04c  mov 0xd5b34,r7
ram:0007f052  jarl 0x000bcaae,lp
ram:0007f056  mov r29,r6
ram:0007f058  mov r28,r7
ram:0007f05a  jarl 0x0008b94c,lp
ram:0007f05e  LAB_ram_0007f05e: mov r29,r6
ram:0007f060  mov 0x1,r7
ram:0007f062  movea 0x11,r0,r8
ram:0007f066  jarl 0x0008baa0,lp
ram:0007f06a  mov r29,r6
ram:0007f06c  mov 0xd5b46,r7
ram:0007f072  jarl 0x0008b94c,lp
ram:0007f076  mov r27,r6
ram:0007f078  movea 0x44,sp,r14
ram:0007f07c  addi 0x2,r14,r15
ram:0007f080  ld.bu 0x0[r15],r13
ram:0007f084  mov r13,r9
ram:0007f086  movea 0x2,sp,r7
ram:0007f08a  movea 0x1,sp,r8
ram:0007f08e  jarl 0x0007f16c,lp
ram:0007f092  movea 0x44,sp,r11
ram:0007f096  addi 0x2,r11,r12
ram:0007f09a  ld.bu 0x0[r12],r10
ram:0007f09e  cmp r0,r10
ram:0007f0a0  bne 0x0007f0b0
ram:0007f0a2  mov r29,r6
ram:0007f0a4  mov 0xd5b3c,r7
ram:0007f0aa  jarl 0x0008b94c,lp
ram:0007f0ae  br 0x0007f0dc
ram:0007f0b0  LAB_ram_0007f0b0: mov r29,r6
ram:0007f0b2  mov 0x0,r7
ram:0007f0b4  movea 0x19,r0,r8
ram:0007f0b8  jarl 0x0008baa0,lp
ram:0007f0bc  mov r28,r6
ram:0007f0be  ld.hu 0x2[sp],r17
ram:0007f0c2  mov r17,r8
ram:0007f0c4  ld.bu 0x1[sp],r16
ram:0007f0c8  mov r16,r9
ram:0007f0ca  mov 0xd5b34,r7
ram:0007f0d0  jarl 0x000bcaae,lp
ram:0007f0d4  mov r29,r6
ram:0007f0d6  mov r28,r7
ram:0007f0d8  jarl 0x0008b94c,lp
ram:0007f0dc  LAB_ram_0007f0dc: mov r29,r6
ram:0007f0de  mov 0x1,r7
ram:0007f0e0  movea 0x1a,r0,r8
ram:0007f0e4  jarl 0x0008baa0,lp
ram:0007f0e8  mov r29,r6
ram:0007f0ea  mov 0xd5b49,r7
ram:0007f0f0  jarl 0x0008b94c,lp
ram:0007f0f4  mov r27,r6
ram:0007f0f6  movea 0x44,sp,r14
ram:0007f0fa  addi 0x3,r14,r15
ram:0007f0fe  ld.bu 0x0[r15],r13
ram:0007f102  mov r13,r9
ram:0007f104  movea 0x2,sp,r7
ram:0007f108  movea 0x1,sp,r8
ram:0007f10c  jarl 0x0007f16c,lp
ram:0007f110  movea 0x44,sp,r11
ram:0007f114  addi 0x3,r11,r12
ram:0007f118  ld.bu 0x0[r12],r10
ram:0007f11c  cmp r0,r10
ram:0007f11e  bne 0x0007f12e
ram:0007f120  mov r29,r6
ram:0007f122  mov 0xd5b3c,r7
ram:0007f128  jarl 0x0008b94c,lp
ram:0007f12c  br 0x0007f156
ram:0007f12e  LAB_ram_0007f12e: mov r29,r6
ram:0007f130  mov 0x0,r7
ram:0007f132  jarl 0x0008bc4c,lp
ram:0007f136  mov r28,r6
ram:0007f138  ld.hu 0x2[sp],r17
ram:0007f13c  mov r17,r8
ram:0007f13e  ld.bu 0x1[sp],r16
ram:0007f142  mov r16,r9
ram:0007f144  mov 0xd5b34,r7
ram:0007f14a  jarl 0x000bcaae,lp
ram:0007f14e  mov r29,r6
ram:0007f150  mov r28,r7
ram:0007f152  jarl 0x0008b94c,lp
ram:0007f156  LAB_ram_0007f156: ld.w 0x58[sp],lp
ram:0007f15a  ld.w 0x4c[sp],r29
ram:0007f15e  ld.w 0x50[sp],r28
ram:0007f162  ld.w 0x54[sp],r27
ram:0007f166  addi 0x5c,sp,sp
ram:0007f16a  jmp [lp]
*/
