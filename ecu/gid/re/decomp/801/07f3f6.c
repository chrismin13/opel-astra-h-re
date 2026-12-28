// FUN_ram_0007f3f6 @ ram:0007f3f6  (536 bytes)

void FUN_ram_0007f3f6(undefined4 param_1,undefined4 param_2)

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
  FUN_ram_0008a96e(&cStack_18);
  FUN_ram_0008bf60(param_2,0,0);
  FUN_ram_0008c312(param_2,&DAT_ram_000d6c7c);
  FUN_ram_0007f60e(param_1,&uStack_5a,&uStack_5b,cStack_18);
  if (cStack_18 == '\0') {
    FUN_ram_0008c312(param_2,&DAT_ram_000d6c78);
  }
  else {
    FUN_ram_0008c466(param_2,0,8);
    FUN_ram_000bd96e(auStack_58,"%d.%1ds",uStack_5a,uStack_5b);
    FUN_ram_0008c312(param_2,auStack_58);
  }
  FUN_ram_0008c466(param_2,1,9);
  FUN_ram_0008c312(param_2,&DAT_ram_000d6c7f);
  FUN_ram_0007f60e(param_1,&uStack_5a,&uStack_5b,local_17);
  if (cStack_18 == '\0') {
    FUN_ram_0008c312(param_2,&DAT_ram_000d6c78);
  }
  else {
    FUN_ram_0008c466(param_2,0,0x11);
    FUN_ram_000bd96e(auStack_58,"%d.%1ds",uStack_5a,uStack_5b);
    FUN_ram_0008c312(param_2,auStack_58);
  }
  FUN_ram_0008c466(param_2,1,0x11);
  FUN_ram_0008c312(param_2,&DAT_ram_000d6c82);
  FUN_ram_0007f60e(param_1,&uStack_5a,&uStack_5b,local_16);
  if (local_16 == '\0') {
    FUN_ram_0008c312(param_2,&DAT_ram_000d6c78);
  }
  else {
    FUN_ram_0008c466(param_2,0,0x19);
    FUN_ram_000bd96e(auStack_58,"%d.%1ds",uStack_5a,uStack_5b);
    FUN_ram_0008c312(param_2,auStack_58);
  }
  FUN_ram_0008c466(param_2,1,0x1a);
  FUN_ram_0008c312(param_2,&DAT_ram_000d6c85);
  FUN_ram_0007f60e(param_1,&uStack_5a,&uStack_5b,local_15);
  if (local_15 == '\0') {
    FUN_ram_0008c312(param_2,&DAT_ram_000d6c78);
  }
  else {
    FUN_ram_0008c612(param_2,0);
    FUN_ram_000bd96e(auStack_58,"%d.%1ds",uStack_5a,uStack_5b);
    FUN_ram_0008c312(param_2,auStack_58);
  }
  return;
}


/* ---- disassembly ----
ram:0007f3f6  addi -0x5c,sp,sp
ram:0007f3fa  st.w lp,0x58[sp]
ram:0007f3fe  st.w r27,0x54[sp]
ram:0007f402  st.w r28,0x50[sp]
ram:0007f406  st.w r29,0x4c[sp]
ram:0007f40a  mov r6,r27
ram:0007f40c  mov r7,r29
ram:0007f40e  st.h r0,0x2[sp]
ram:0007f412  st.b r0,0x1[sp]
ram:0007f416  movea 0x4,sp,r28
ram:0007f41a  movea 0x44,sp,r6
ram:0007f41e  jarl 0x0008a96e,lp
ram:0007f422  mov r29,r6
ram:0007f424  mov 0x0,r7
ram:0007f426  mov 0x0,r8
ram:0007f428  jarl 0x0008bf60,lp
ram:0007f42c  mov r29,r6
ram:0007f42e  mov 0xd6c7c,r7
ram:0007f434  jarl 0x0008c312,lp
ram:0007f438  mov r27,r6
ram:0007f43a  ld.bu 0x44[sp],r17
ram:0007f43e  mov r17,r9
ram:0007f440  movea 0x2,sp,r7
ram:0007f444  movea 0x1,sp,r8
ram:0007f448  jarl 0x0007f60e,lp
ram:0007f44c  ld.bu 0x44[sp],r16
ram:0007f450  cmp r0,r16
ram:0007f452  bne 0x0007f462
ram:0007f454  mov r29,r6
ram:0007f456  mov 0xd6c78,r7
ram:0007f45c  jarl 0x0008c312,lp
ram:0007f460  br 0x0007f48c
ram:0007f462  LAB_ram_0007f462: mov r29,r6
ram:0007f464  mov 0x0,r7
ram:0007f466  mov 0x8,r8
ram:0007f468  jarl 0x0008c466,lp
ram:0007f46c  mov r28,r6
ram:0007f46e  ld.hu 0x2[sp],r15
ram:0007f472  mov r15,r8
ram:0007f474  ld.bu 0x1[sp],r14
ram:0007f478  mov r14,r9
ram:0007f47a  mov 0xd6c70,r7
ram:0007f480  jarl 0x000bd96e,lp
ram:0007f484  mov r29,r6
ram:0007f486  mov r28,r7
ram:0007f488  jarl 0x0008c312,lp
ram:0007f48c  LAB_ram_0007f48c: mov r29,r6
ram:0007f48e  mov 0x1,r7
ram:0007f490  mov 0x9,r8
ram:0007f492  jarl 0x0008c466,lp
ram:0007f496  mov r29,r6
ram:0007f498  mov 0xd6c7f,r7
ram:0007f49e  jarl 0x0008c312,lp
ram:0007f4a2  mov r27,r6
ram:0007f4a4  movea 0x44,sp,r12
ram:0007f4a8  addi 0x1,r12,r13
ram:0007f4ac  ld.bu 0x0[r13],r11
ram:0007f4b0  mov r11,r9
ram:0007f4b2  movea 0x2,sp,r7
ram:0007f4b6  movea 0x1,sp,r8
ram:0007f4ba  jarl 0x0007f60e,lp
ram:0007f4be  ld.bu 0x44[sp],r10
ram:0007f4c2  cmp r0,r10
ram:0007f4c4  bne 0x0007f4d4
ram:0007f4c6  mov r29,r6
ram:0007f4c8  mov 0xd6c78,r7
ram:0007f4ce  jarl 0x0008c312,lp
ram:0007f4d2  br 0x0007f500
ram:0007f4d4  LAB_ram_0007f4d4: mov r29,r6
ram:0007f4d6  mov 0x0,r7
ram:0007f4d8  movea 0x11,r0,r8
ram:0007f4dc  jarl 0x0008c466,lp
ram:0007f4e0  mov r28,r6
ram:0007f4e2  ld.hu 0x2[sp],r17
ram:0007f4e6  mov r17,r8
ram:0007f4e8  ld.bu 0x1[sp],r16
ram:0007f4ec  mov r16,r9
ram:0007f4ee  mov 0xd6c70,r7
ram:0007f4f4  jarl 0x000bd96e,lp
ram:0007f4f8  mov r29,r6
ram:0007f4fa  mov r28,r7
ram:0007f4fc  jarl 0x0008c312,lp
ram:0007f500  LAB_ram_0007f500: mov r29,r6
ram:0007f502  mov 0x1,r7
ram:0007f504  movea 0x11,r0,r8
ram:0007f508  jarl 0x0008c466,lp
ram:0007f50c  mov r29,r6
ram:0007f50e  mov 0xd6c82,r7
ram:0007f514  jarl 0x0008c312,lp
ram:0007f518  mov r27,r6
ram:0007f51a  movea 0x44,sp,r14
ram:0007f51e  addi 0x2,r14,r15
ram:0007f522  ld.bu 0x0[r15],r13
ram:0007f526  mov r13,r9
ram:0007f528  movea 0x2,sp,r7
ram:0007f52c  movea 0x1,sp,r8
ram:0007f530  jarl 0x0007f60e,lp
ram:0007f534  movea 0x44,sp,r11
ram:0007f538  addi 0x2,r11,r12
ram:0007f53c  ld.bu 0x0[r12],r10
ram:0007f540  cmp r0,r10
ram:0007f542  bne 0x0007f552
ram:0007f544  mov r29,r6
ram:0007f546  mov 0xd6c78,r7
ram:0007f54c  jarl 0x0008c312,lp
ram:0007f550  br 0x0007f57e
ram:0007f552  LAB_ram_0007f552: mov r29,r6
ram:0007f554  mov 0x0,r7
ram:0007f556  movea 0x19,r0,r8
ram:0007f55a  jarl 0x0008c466,lp
ram:0007f55e  mov r28,r6
ram:0007f560  ld.hu 0x2[sp],r17
ram:0007f564  mov r17,r8
ram:0007f566  ld.bu 0x1[sp],r16
ram:0007f56a  mov r16,r9
ram:0007f56c  mov 0xd6c70,r7
ram:0007f572  jarl 0x000bd96e,lp
ram:0007f576  mov r29,r6
ram:0007f578  mov r28,r7
ram:0007f57a  jarl 0x0008c312,lp
ram:0007f57e  LAB_ram_0007f57e: mov r29,r6
ram:0007f580  mov 0x1,r7
ram:0007f582  movea 0x1a,r0,r8
ram:0007f586  jarl 0x0008c466,lp
ram:0007f58a  mov r29,r6
ram:0007f58c  mov 0xd6c85,r7
ram:0007f592  jarl 0x0008c312,lp
ram:0007f596  mov r27,r6
ram:0007f598  movea 0x44,sp,r14
ram:0007f59c  addi 0x3,r14,r15
ram:0007f5a0  ld.bu 0x0[r15],r13
ram:0007f5a4  mov r13,r9
ram:0007f5a6  movea 0x2,sp,r7
ram:0007f5aa  movea 0x1,sp,r8
ram:0007f5ae  jarl 0x0007f60e,lp
ram:0007f5b2  movea 0x44,sp,r11
ram:0007f5b6  addi 0x3,r11,r12
ram:0007f5ba  ld.bu 0x0[r12],r10
ram:0007f5be  cmp r0,r10
ram:0007f5c0  bne 0x0007f5d0
ram:0007f5c2  mov r29,r6
ram:0007f5c4  mov 0xd6c78,r7
ram:0007f5ca  jarl 0x0008c312,lp
ram:0007f5ce  br 0x0007f5f8
ram:0007f5d0  LAB_ram_0007f5d0: mov r29,r6
ram:0007f5d2  mov 0x0,r7
ram:0007f5d4  jarl 0x0008c612,lp
ram:0007f5d8  mov r28,r6
ram:0007f5da  ld.hu 0x2[sp],r17
ram:0007f5de  mov r17,r8
ram:0007f5e0  ld.bu 0x1[sp],r16
ram:0007f5e4  mov r16,r9
ram:0007f5e6  mov 0xd6c70,r7
ram:0007f5ec  jarl 0x000bd96e,lp
ram:0007f5f0  mov r29,r6
ram:0007f5f2  mov r28,r7
ram:0007f5f4  jarl 0x0008c312,lp
ram:0007f5f8  LAB_ram_0007f5f8: ld.w 0x58[sp],lp
ram:0007f5fc  ld.w 0x4c[sp],r29
ram:0007f600  ld.w 0x50[sp],r28
ram:0007f604  ld.w 0x54[sp],r27
ram:0007f608  addi 0x5c,sp,sp
ram:0007f60c  jmp [lp]
*/
