// FUN_ram_0007e108 @ ram:0007e108  (308 bytes)

void FUN_ram_0007e108(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined1 uStack_55;
  char cStack_54;
  undefined1 uStack_53;
  short sStack_52;
  undefined1 auStack_50 [64];
  
  auStack_50[0] = 0;
  sStack_52 = 0;
  FUN_ram_0007e4fc(param_1,&sStack_52);
  if (sStack_52 == -5) {
    FUN_ram_000bd96e(auStack_50,"-0.%1d%cC",5,0xb0);
  }
  else {
    uVar1 = (int)sStack_52 >> 0x1f;
    FUN_ram_000bd96e(auStack_50,"%2d.%1d%cC",(uint)(int)sStack_52 / 10,
                     (int)(((int)sStack_52 ^ uVar1) - uVar1) % 10,0xb0);
  }
  FUN_ram_0008bf60(param_2,0,0);
  FUN_ram_0008c312(param_2,"Sensor:");
  FUN_ram_0008c466(param_2,0,0x10);
  FUN_ram_0008c312(param_2,auStack_50);
  FUN_ram_0007e486(param_1,&uStack_55,&cStack_54,&uStack_53);
  if (cStack_54 == '\0') {
    FUN_ram_000bd96e(auStack_50,&DAT_ram_000d6888);
  }
  else {
    FUN_ram_000bd96e(auStack_50,&DAT_ram_000d688c);
  }
  FUN_ram_0008c466(param_2,1,0x12);
  FUN_ram_0008c312(param_2,"Ice-Active:");
  FUN_ram_0008c612(param_2,0);
  FUN_ram_0008c312(param_2,auStack_50);
  return;
}


/* ---- disassembly ----
ram:0007e108  addi -0x5c,sp,sp
ram:0007e10c  st.w lp,0x58[sp]
ram:0007e110  st.w r27,0x54[sp]
ram:0007e114  st.w r28,0x50[sp]
ram:0007e118  st.w r29,0x4c[sp]
ram:0007e11c  mov r6,r27
ram:0007e11e  mov r7,r29
ram:0007e120  st.b r0,0xc[sp]
ram:0007e124  movea 0xc,sp,r28
ram:0007e128  st.h r0,0xa[sp]
ram:0007e12c  mov r27,r6
ram:0007e12e  movea 0xa,sp,r7
ram:0007e132  jarl 0x0007e4fc,lp
ram:0007e136  ld.h 0xa[sp],r17
ram:0007e13a  cmp -0x5,r17
ram:0007e13c  bne 0x0007e168
ram:0007e13e  ld.h 0xa[sp],r10
ram:0007e142  mov r28,r6
ram:0007e144  mov r10,r15
ram:0007e146  sar 0x1f,r15
ram:0007e148  mov r10,r16
ram:0007e14a  xor r15,r16
ram:0007e14c  sub r15,r16
ram:0007e14e  mov 0xa,r13
ram:0007e150  mov r16,r12
ram:0007e152  divh r13,r12,r14
ram:0007e156  mov r14,r8
ram:0007e158  mov 0xd689c,r7
ram:0007e15e  movea 0xb0,r0,r9
ram:0007e162  jarl 0x000bd96e,lp
ram:0007e166  br 0x0007e1a0
ram:0007e168  LAB_ram_0007e168: ld.h 0xa[sp],r12
ram:0007e16c  mov r28,r6
ram:0007e16e  ld.h 0xa[sp],r11
ram:0007e172  mov 0xa,r17
ram:0007e174  mov r11,r10
ram:0007e176  divh r17,r10
ram:0007e178  mov r10,r8
ram:0007e17a  mov r12,r15
ram:0007e17c  sar 0x1f,r15
ram:0007e17e  mov r12,r16
ram:0007e180  xor r15,r16
ram:0007e182  sub r15,r16
ram:0007e184  mov 0xa,r13
ram:0007e186  mov r16,r12
ram:0007e188  divh r13,r12,r14
ram:0007e18c  mov r14,r9
ram:0007e18e  movea 0xb0,r0,r11
ram:0007e192  st.w r11,0x0[sp]
ram:0007e196  mov 0xd68a8,r7
ram:0007e19c  jarl 0x000bd96e,lp
ram:0007e1a0  LAB_ram_0007e1a0: mov r29,r6
ram:0007e1a2  mov 0x0,r7
ram:0007e1a4  mov 0x0,r8
ram:0007e1a6  jarl 0x0008bf60,lp
ram:0007e1aa  mov r29,r6
ram:0007e1ac  mov 0xd6880,r7
ram:0007e1b2  jarl 0x0008c312,lp
ram:0007e1b6  mov r29,r6
ram:0007e1b8  mov 0x0,r7
ram:0007e1ba  movea 0x10,r0,r8
ram:0007e1be  jarl 0x0008c466,lp
ram:0007e1c2  mov r29,r6
ram:0007e1c4  mov r28,r7
ram:0007e1c6  jarl 0x0008c312,lp
ram:0007e1ca  mov r27,r6
ram:0007e1cc  movea 0x7,sp,r7
ram:0007e1d0  movea 0x8,sp,r8
ram:0007e1d4  movea 0x9,sp,r9
ram:0007e1d8  jarl 0x0007e486,lp
ram:0007e1dc  ld.bu 0x8[sp],r10
ram:0007e1e0  cmp r0,r10
ram:0007e1e2  be 0x0007e1f2
ram:0007e1e4  mov r28,r6
ram:0007e1e6  mov 0xd688c,r7
ram:0007e1ec  jarl 0x000bd96e,lp
ram:0007e1f0  br 0x0007e1fe
ram:0007e1f2  LAB_ram_0007e1f2: mov r28,r6
ram:0007e1f4  mov 0xd6888,r7
ram:0007e1fa  jarl 0x000bd96e,lp
ram:0007e1fe  LAB_ram_0007e1fe: mov r29,r6
ram:0007e200  mov 0x1,r7
ram:0007e202  movea 0x12,r0,r8
ram:0007e206  jarl 0x0008c466,lp
ram:0007e20a  mov r29,r6
ram:0007e20c  mov 0xd6890,r7
ram:0007e212  jarl 0x0008c312,lp
ram:0007e216  mov r29,r6
ram:0007e218  mov 0x0,r7
ram:0007e21a  jarl 0x0008c612,lp
ram:0007e21e  mov r29,r6
ram:0007e220  mov r28,r7
ram:0007e222  jarl 0x0008c312,lp
ram:0007e226  ld.w 0x58[sp],lp
ram:0007e22a  ld.w 0x4c[sp],r29
ram:0007e22e  ld.w 0x50[sp],r28
ram:0007e232  ld.w 0x54[sp],r27
ram:0007e236  addi 0x5c,sp,sp
ram:0007e23a  jmp [lp]
*/
