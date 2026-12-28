// FUN_ram_00056340 @ ram:00056340  (132 bytes)

void FUN_ram_00056340(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  for (uVar4 = 0; uVar4 < *(byte *)(param_1 + 0x1d9); uVar4 = uVar4 + 1 & 0xff) {
    if (*(char *)(param_1 + 0x6fe) == '\0') {
      if (*(char *)(param_1 + 0xd9) == '\0') {
        uVar3 = 1;
        if (uVar4 == 0) {
          uVar1 = 1;
          uVar2 = 1;
        }
        else {
          uVar1 = 0;
          uVar2 = 0;
        }
      }
      else {
        uVar1 = 0;
        uVar2 = 0;
        uVar3 = 0;
      }
      FUN_ram_00060660(param_1 + 0x1dc + uVar4 * 0xd8,0,uVar1,0,uVar2,0,uVar3,0,1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00056340  addi -0x20,sp,sp
ram:00056344  st.w lp,0x1c[sp]
ram:00056348  st.w r28,0x18[sp]
ram:0005634c  st.w r29,0x14[sp]
ram:00056350  mov r6,r28
ram:00056352  mov 0x0,r29
ram:00056354  br 0x000563aa
ram:00056356  LAB_ram_00056356: ld.bu 0x6fe[r28],r17
ram:0005635a  cmp r0,r17
ram:0005635c  bne 0x000563a6
ram:0005635e  ld.bu 0xd9[r28],r16
ram:00056362  cmp r0,r16
ram:00056364  bne 0x00056372
ram:00056366  mov 0x1,r11
ram:00056368  cmp r0,r29
ram:0005636a  be 0x0005637a
ram:0005636c  mov 0x0,r8
ram:0005636e  mov 0x0,r10
ram:00056370  br 0x0005637e
ram:00056372  LAB_ram_00056372: mov 0x0,r8
ram:00056374  mov 0x0,r10
ram:00056376  mov 0x0,r11
ram:00056378  br 0x0005637e
ram:0005637a  LAB_ram_0005637a: mov 0x1,r8
ram:0005637c  mov 0x1,r10
ram:0005637e  LAB_ram_0005637e: mulhi 0xd8,r29,r14
ram:00056382  movea 0x1dc,r28,r6
ram:00056386  st.w r10,0x0[sp]
ram:0005638a  add r14,r6
ram:0005638c  st.w r0,0x4[sp]
ram:00056390  st.w r0,0xc[sp]
ram:00056394  st.w r11,0x8[sp]
ram:00056398  mov 0x1,r11
ram:0005639a  st.w r11,0x10[sp]
ram:0005639e  mov 0x0,r7
ram:000563a0  mov 0x0,r9
ram:000563a2  jarl 0x00060660,lp
ram:000563a6  LAB_ram_000563a6: add 0x1,r29
ram:000563a8  zxb r29
ram:000563aa  LAB_ram_000563aa: ld.bu 0x1d9[r28],r17
ram:000563ae  cmp r17,r29
ram:000563b0  bc 0x00056356
ram:000563b2  ld.w 0x18[sp],r28
ram:000563b6  ld.w 0x14[sp],r29
ram:000563ba  ld.w 0x1c[sp],lp
ram:000563be  addi 0x20,sp,sp
ram:000563c2  jmp [lp]
*/
