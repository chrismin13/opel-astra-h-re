// FUN_ram_0007dc66 @ ram:0007dc66  (308 bytes)

void FUN_ram_0007dc66(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined1 uStack_55;
  char cStack_54;
  undefined1 uStack_53;
  short sStack_52;
  undefined1 auStack_50 [64];
  
  auStack_50[0] = 0;
  sStack_52 = 0;
  FUN_ram_0007e05a(param_1,&sStack_52);
  if (sStack_52 == -5) {
    FUN_ram_000bcaae(auStack_50,"-0.%1d%cC",5,0xb0);
  }
  else {
    uVar1 = (int)sStack_52 >> 0x1f;
    FUN_ram_000bcaae(auStack_50,"%2d.%1d%cC",(uint)(int)sStack_52 / 10,
                     (int)(((int)sStack_52 ^ uVar1) - uVar1) % 10,0xb0);
  }
  FUN_ram_0008b59a(param_2,0,0);
  FUN_ram_0008b94c(param_2,"Sensor:");
  FUN_ram_0008baa0(param_2,0,0x10);
  FUN_ram_0008b94c(param_2,auStack_50);
  FUN_ram_0007dfe4(param_1,&uStack_55,&cStack_54,&uStack_53);
  if (cStack_54 == '\0') {
    FUN_ram_000bcaae(auStack_50,&DAT_ram_000d574c);
  }
  else {
    FUN_ram_000bcaae(auStack_50,&DAT_ram_000d5750);
  }
  FUN_ram_0008baa0(param_2,1,0x12);
  FUN_ram_0008b94c(param_2,"Ice-Active:");
  FUN_ram_0008bc4c(param_2,0);
  FUN_ram_0008b94c(param_2,auStack_50);
  return;
}


/* ---- disassembly ----
ram:0007dc66  addi -0x5c,sp,sp
ram:0007dc6a  st.w lp,0x58[sp]
ram:0007dc6e  st.w r27,0x54[sp]
ram:0007dc72  st.w r28,0x50[sp]
ram:0007dc76  st.w r29,0x4c[sp]
ram:0007dc7a  mov r6,r27
ram:0007dc7c  mov r7,r29
ram:0007dc7e  st.b r0,0xc[sp]
ram:0007dc82  movea 0xc,sp,r28
ram:0007dc86  st.h r0,0xa[sp]
ram:0007dc8a  mov r27,r6
ram:0007dc8c  movea 0xa,sp,r7
ram:0007dc90  jarl 0x0007e05a,lp
ram:0007dc94  ld.h 0xa[sp],r17
ram:0007dc98  cmp -0x5,r17
ram:0007dc9a  bne 0x0007dcc6
ram:0007dc9c  ld.h 0xa[sp],r10
ram:0007dca0  mov r28,r6
ram:0007dca2  mov r10,r15
ram:0007dca4  sar 0x1f,r15
ram:0007dca6  mov r10,r16
ram:0007dca8  xor r15,r16
ram:0007dcaa  sub r15,r16
ram:0007dcac  mov 0xa,r13
ram:0007dcae  mov r16,r12
ram:0007dcb0  divh r13,r12,r14
ram:0007dcb4  mov r14,r8
ram:0007dcb6  mov 0xd5760,r7
ram:0007dcbc  movea 0xb0,r0,r9
ram:0007dcc0  jarl 0x000bcaae,lp
ram:0007dcc4  br 0x0007dcfe
ram:0007dcc6  LAB_ram_0007dcc6: ld.h 0xa[sp],r12
ram:0007dcca  mov r28,r6
ram:0007dccc  ld.h 0xa[sp],r11
ram:0007dcd0  mov 0xa,r17
ram:0007dcd2  mov r11,r10
ram:0007dcd4  divh r17,r10
ram:0007dcd6  mov r10,r8
ram:0007dcd8  mov r12,r15
ram:0007dcda  sar 0x1f,r15
ram:0007dcdc  mov r12,r16
ram:0007dcde  xor r15,r16
ram:0007dce0  sub r15,r16
ram:0007dce2  mov 0xa,r13
ram:0007dce4  mov r16,r12
ram:0007dce6  divh r13,r12,r14
ram:0007dcea  mov r14,r9
ram:0007dcec  movea 0xb0,r0,r11
ram:0007dcf0  st.w r11,0x0[sp]
ram:0007dcf4  mov 0xd576c,r7
ram:0007dcfa  jarl 0x000bcaae,lp
ram:0007dcfe  LAB_ram_0007dcfe: mov r29,r6
ram:0007dd00  mov 0x0,r7
ram:0007dd02  mov 0x0,r8
ram:0007dd04  jarl 0x0008b59a,lp
ram:0007dd08  mov r29,r6
ram:0007dd0a  mov 0xd5744,r7
ram:0007dd10  jarl 0x0008b94c,lp
ram:0007dd14  mov r29,r6
ram:0007dd16  mov 0x0,r7
ram:0007dd18  movea 0x10,r0,r8
ram:0007dd1c  jarl 0x0008baa0,lp
ram:0007dd20  mov r29,r6
ram:0007dd22  mov r28,r7
ram:0007dd24  jarl 0x0008b94c,lp
ram:0007dd28  mov r27,r6
ram:0007dd2a  movea 0x7,sp,r7
ram:0007dd2e  movea 0x8,sp,r8
ram:0007dd32  movea 0x9,sp,r9
ram:0007dd36  jarl 0x0007dfe4,lp
ram:0007dd3a  ld.bu 0x8[sp],r10
ram:0007dd3e  cmp r0,r10
ram:0007dd40  be 0x0007dd50
ram:0007dd42  mov r28,r6
ram:0007dd44  mov 0xd5750,r7
ram:0007dd4a  jarl 0x000bcaae,lp
ram:0007dd4e  br 0x0007dd5c
ram:0007dd50  LAB_ram_0007dd50: mov r28,r6
ram:0007dd52  mov 0xd574c,r7
ram:0007dd58  jarl 0x000bcaae,lp
ram:0007dd5c  LAB_ram_0007dd5c: mov r29,r6
ram:0007dd5e  mov 0x1,r7
ram:0007dd60  movea 0x12,r0,r8
ram:0007dd64  jarl 0x0008baa0,lp
ram:0007dd68  mov r29,r6
ram:0007dd6a  mov 0xd5754,r7
ram:0007dd70  jarl 0x0008b94c,lp
ram:0007dd74  mov r29,r6
ram:0007dd76  mov 0x0,r7
ram:0007dd78  jarl 0x0008bc4c,lp
ram:0007dd7c  mov r29,r6
ram:0007dd7e  mov r28,r7
ram:0007dd80  jarl 0x0008b94c,lp
ram:0007dd84  ld.w 0x58[sp],lp
ram:0007dd88  ld.w 0x4c[sp],r29
ram:0007dd8c  ld.w 0x50[sp],r28
ram:0007dd90  ld.w 0x54[sp],r27
ram:0007dd94  addi 0x5c,sp,sp
ram:0007dd98  jmp [lp]
*/
