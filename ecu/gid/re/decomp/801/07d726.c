// FUN_ram_0007d726 @ ram:0007d726  (322 bytes)

void FUN_ram_0007d726(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 local_4e;
  undefined1 local_4d;
  undefined1 auStack_4c [64];
  
  FUN_ram_0008bf60(param_2,0,0);
  FUN_ram_0008c312(param_2,"LCD-Temp:");
  FUN_ram_0008c466(param_2,0,0x10);
  iVar1 = FUN_ram_00042f44(3);
  if (iVar1 < 0) {
    iVar2 = -0x32;
  }
  else {
    iVar2 = 0x32;
  }
  FUN_ram_000bd96e(auStack_4c,"%3d%cC",(int)(short)((uint)(iVar2 + iVar1) / 100),0xb0);
  FUN_ram_0008c312(param_2,auStack_4c);
  FUN_ram_0008c466(param_2,1,0x11);
  FUN_ram_0008c312(param_2,"SCL-LS:");
  local_50 = DAT_ram_000d65b0;
  local_4f = DAT_ram_000d65b1;
  local_4e = DAT_ram_000d65b2;
  local_4d = DAT_ram_000d65b3;
  iVar1 = eeprom_read(0x8e,&local_50,4);
  if (iVar1 == 0) {
    FUN_ram_000bd96e(auStack_4c,"        ");
  }
  else {
    FUN_ram_000bd96e(auStack_4c,"%02X%02X%02X%02X",local_4d,local_4e,local_4f,local_50);
  }
  FUN_ram_0008c612(param_2,0);
  FUN_ram_0008c312(param_2,auStack_4c);
  return;
}


/* ---- disassembly ----
ram:0007d726  addi -0x58,sp,sp
ram:0007d72a  st.w lp,0x54[sp]
ram:0007d72e  st.w r28,0x50[sp]
ram:0007d732  st.w r29,0x4c[sp]
ram:0007d736  mov r7,r29
ram:0007d738  movea 0xc,sp,r28
ram:0007d73c  mov r29,r6
ram:0007d73e  mov 0x0,r7
ram:0007d740  mov 0x0,r8
ram:0007d742  jarl 0x0008bf60,lp
ram:0007d746  mov r29,r6
ram:0007d748  mov 0xd65bc,r7
ram:0007d74e  jarl 0x0008c312,lp
ram:0007d752  mov r29,r6
ram:0007d754  mov 0x0,r7
ram:0007d756  movea 0x10,r0,r8
ram:0007d75a  jarl 0x0008c466,lp
ram:0007d75e  mov 0x3,r6
ram:0007d760  jarl 0x00042f44,lp
ram:0007d764  mov r10,r17
ram:0007d766  cmp r0,r17
ram:0007d768  blt 0x0007d770
ram:0007d76a  movea 0x32,r0,r11
ram:0007d76e  br 0x0007d774
ram:0007d770  LAB_ram_0007d770: movea -0x32,r0,r11
ram:0007d774  LAB_ram_0007d774: mov r10,r16
ram:0007d776  mov r11,r15
ram:0007d778  mov r15,r14
ram:0007d77a  add r16,r14
ram:0007d77c  movea 0x64,r0,r12
ram:0007d780  mov r14,r13
ram:0007d782  divh r12,r13
ram:0007d784  mov r13,r11
ram:0007d786  sxh r11
ram:0007d788  mov r11,r10
ram:0007d78a  mov r28,r6
ram:0007d78c  mov r10,r8
ram:0007d78e  mov 0xd65b4,r7
ram:0007d794  movea 0xb0,r0,r9
ram:0007d798  jarl 0x000bd96e,lp
ram:0007d79c  mov r29,r6
ram:0007d79e  mov r28,r7
ram:0007d7a0  jarl 0x0008c312,lp
ram:0007d7a4  mov r29,r6
ram:0007d7a6  mov 0x1,r7
ram:0007d7a8  movea 0x11,r0,r8
ram:0007d7ac  jarl 0x0008c466,lp
ram:0007d7b0  mov r29,r6
ram:0007d7b2  mov 0xd65a8,r7
ram:0007d7b8  jarl 0x0008c312,lp
ram:0007d7bc  mov 0xd65b0,r17
ram:0007d7c2  movea 0x8,sp,r16
ram:0007d7c6  ld.b 0x0[r17],r15
ram:0007d7ca  st.b r15,0x0[r16]
ram:0007d7ce  ld.b 0x1[r17],r14
ram:0007d7d2  st.b r14,0x1[r16]
ram:0007d7d6  ld.b 0x2[r17],r13
ram:0007d7da  st.b r13,0x2[r16]
ram:0007d7de  ld.b 0x3[r17],r12
ram:0007d7e2  st.b r12,0x3[r16]
ram:0007d7e6  movea 0x8e,r0,r6
ram:0007d7ea  movea 0x8,sp,r7
ram:0007d7ee  mov 0x4,r8
ram:0007d7f0  jarl 0x0006aab0,lp
ram:0007d7f4  cmp r0,r10
ram:0007d7f6  bne 0x0007d806
ram:0007d7f8  mov r28,r6
ram:0007d7fa  mov 0xd65c8,r7
ram:0007d800  jarl 0x000bd96e,lp
ram:0007d804  br 0x0007d846
ram:0007d806  LAB_ram_0007d806: mov r28,r6
ram:0007d808  movea 0x8,sp,r10
ram:0007d80c  addi 0x3,r10,r11
ram:0007d810  ld.bu 0x0[r11],r17
ram:0007d814  mov r17,r8
ram:0007d816  movea 0x8,sp,r15
ram:0007d81a  addi 0x2,r15,r16
ram:0007d81e  ld.bu 0x0[r16],r14
ram:0007d822  mov r14,r9
ram:0007d824  movea 0x8,sp,r12
ram:0007d828  addi 0x1,r12,r13
ram:0007d82c  ld.bu 0x0[r13],r11
ram:0007d830  st.w r11,0x0[sp]
ram:0007d834  ld.bu 0x8[sp],r10
ram:0007d838  st.w r10,0x4[sp]
ram:0007d83c  mov 0xd65d4,r7
ram:0007d842  jarl 0x000bd96e,lp
ram:0007d846  LAB_ram_0007d846: mov r29,r6
ram:0007d848  mov 0x0,r7
ram:0007d84a  jarl 0x0008c612,lp
ram:0007d84e  mov r29,r6
ram:0007d850  mov r28,r7
ram:0007d852  jarl 0x0008c312,lp
ram:0007d856  ld.w 0x54[sp],lp
ram:0007d85a  ld.w 0x4c[sp],r29
ram:0007d85e  ld.w 0x50[sp],r28
ram:0007d862  addi 0x58,sp,sp
ram:0007d866  jmp [lp]
*/
