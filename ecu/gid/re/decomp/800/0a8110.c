// FUN_ram_000a8110 @ ram:000a8110  (212 bytes)

void FUN_ram_000a8110(char param_1,undefined1 param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  
  FUN_ram_000a7c68();
  iVar1 = FUN_ram_000a7fa8(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_ram_000a7fa8(param_2);
    if (iVar1 == 0) {
      FUN_ram_000a7c68();
      iVar1 = FUN_ram_000a7fa8(param_1 + '\x01');
      if (iVar1 == 0) {
        for (uVar2 = 0; uVar2 < (param_4 & 0xff); uVar2 = uVar2 + 1 & 0xff) {
          if ((int)uVar2 < (int)((param_4 & 0xff) - 1)) {
            FUN_ram_000a8004(uVar2 + param_3,0);
          }
          else {
            FUN_ram_000a8004(uVar2 + param_3,1);
          }
        }
      }
      else {
        DAT_ram_01041930 = 3;
      }
    }
    else {
      DAT_ram_01041930 = 4;
    }
  }
  else {
    DAT_ram_01041930 = 2;
  }
  FUN_ram_000a7d5e();
  return;
}


/* ---- disassembly ----
ram:000a8110  addi -0x14,sp,sp
ram:000a8114  st.w lp,0x10[sp]
ram:000a8118  st.w r26,0xc[sp]
ram:000a811c  st.w r27,0x8[sp]
ram:000a8120  st.w r28,0x4[sp]
ram:000a8124  st.w r29,0x0[sp]
ram:000a8128  mov r6,r29
ram:000a812a  zxb r29
ram:000a812c  mov r7,r27
ram:000a812e  zxb r27
ram:000a8130  mov r8,r26
ram:000a8132  mov r9,r28
ram:000a8134  zxb r28
ram:000a8136  jarl 0x000a7c68,lp
ram:000a813a  mov r29,r17
ram:000a813c  mov r17,r6
ram:000a813e  jarl 0x000a7fa8,lp
ram:000a8142  cmp r0,r10
ram:000a8144  bne 0x000a81bc
ram:000a8146  mov r27,r16
ram:000a8148  mov r16,r6
ram:000a814a  jarl 0x000a7fa8,lp
ram:000a814e  cmp r0,r10
ram:000a8150  bne 0x000a81b0
ram:000a8152  jarl 0x000a7c68,lp
ram:000a8156  mov r29,r15
ram:000a8158  addi 0x1,r15,r14
ram:000a815c  mov r14,r13
ram:000a815e  zxb r13
ram:000a8160  mov r13,r12
ram:000a8162  mov r12,r6
ram:000a8164  jarl 0x000a7fa8,lp
ram:000a8168  cmp r0,r10
ram:000a816a  bne 0x000a81a4
ram:000a816c  mov 0x0,r29
ram:000a816e  br 0x000a819a
ram:000a8170  LAB_ram_000a8170: mov r29,r11
ram:000a8172  mov r28,r10
ram:000a8174  addi -0x1,r10,r17
ram:000a8178  cmp r17,r11
ram:000a817a  bge 0x000a818a
ram:000a817c  mov r29,r16
ram:000a817e  add r26,r16
ram:000a8180  mov r16,r6
ram:000a8182  mov 0x0,r7
ram:000a8184  jarl 0x000a8004,lp
ram:000a8188  br 0x000a8196
ram:000a818a  LAB_ram_000a818a: mov r29,r15
ram:000a818c  add r26,r15
ram:000a818e  mov r15,r6
ram:000a8190  mov 0x1,r7
ram:000a8192  jarl 0x000a8004,lp
ram:000a8196  LAB_ram_000a8196: add 0x1,r29
ram:000a8198  zxb r29
ram:000a819a  LAB_ram_000a819a: mov r29,r14
ram:000a819c  mov r28,r13
ram:000a819e  cmp r13,r14
ram:000a81a0  bc 0x000a8170
ram:000a81a2  br 0x000a81c6
ram:000a81a4  LAB_ram_000a81a4: mov 0x3,r12
ram:000a81a6  movhi 0x104,r0,r1
ram:000a81aa  st.w r12,0x1930[r1]
ram:000a81ae  br 0x000a81c6
ram:000a81b0  LAB_ram_000a81b0: mov 0x4,r11
ram:000a81b2  movhi 0x104,r0,r1
ram:000a81b6  st.w r11,0x1930[r1]
ram:000a81ba  br 0x000a81c6
ram:000a81bc  LAB_ram_000a81bc: mov 0x2,r10
ram:000a81be  movhi 0x104,r0,r1
ram:000a81c2  st.w r10,0x1930[r1]
ram:000a81c6  LAB_ram_000a81c6: jarl 0x000a7d5e,lp
ram:000a81ca  ld.w 0x10[sp],lp
ram:000a81ce  ld.w 0x0[sp],r29
ram:000a81d2  ld.w 0x4[sp],r28
ram:000a81d6  ld.w 0x8[sp],r27
ram:000a81da  ld.w 0xc[sp],r26
ram:000a81de  addi 0x14,sp,sp
ram:000a81e2  jmp [lp]
*/
