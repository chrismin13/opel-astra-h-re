// FUN_ram_00054a20 @ ram:00054a20  (204 bytes)

bool FUN_ram_00054a20(int *param_1,ushort param_2,char param_3)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  
  iVar2 = *param_1;
  uVar3 = 0;
  do {
    if (param_2 <= uVar3) {
      *(undefined1 *)(param_1 + 4) = 1;
      return iVar2 != *param_1;
    }
    if (*param_1 == 0xfffe) {
      if (param_3 == '\0') {
        return false;
      }
      FUN_ram_00054818(param_1,1);
    }
    else {
      iVar1 = *param_1 + -1;
      if (*(char *)((int)param_1 + 0x12) == '\0') {
        iVar1 = FUN_ram_000546d4(param_1,iVar1,param_1[1]);
        *param_1 = iVar1;
        if (iVar1 < 0) {
          *param_1 = 0xfffe;
        }
      }
      else {
        iVar1 = FUN_ram_000546d4(param_1,iVar1,0);
        if (iVar1 != -1) {
          FUN_ram_00054818(param_1,*param_1 - iVar1 & 0xffff);
        }
        *param_1 = param_1[1];
      }
    }
    uVar3 = uVar3 + 1;
  } while( true );
}


/* ---- disassembly ----
ram:00054a20  addi -0x18,sp,sp
ram:00054a24  st.w lp,0x14[sp]
ram:00054a28  st.w r26,0xc[sp]
ram:00054a2c  mov r7,r26
ram:00054a2e  zxh r26
ram:00054a30  st.w r27,0x8[sp]
ram:00054a34  mov r8,r27
ram:00054a36  zxb r27
ram:00054a38  st.w r25,0x10[sp]
ram:00054a3c  st.w r29,0x0[sp]
ram:00054a40  mov r6,r29
ram:00054a42  st.w r28,0x4[sp]
ram:00054a46  ld.w 0x0[r29],r25
ram:00054a4a  mov 0x0,r28
ram:00054a4c  br 0x00054ab6
ram:00054a4e  LAB_ram_00054a4e: ld.w 0x0[r29],r10
ram:00054a52  xori 0xfffe,r10,r0
ram:00054a56  bne 0x00054a6a
ram:00054a58  cmp r0,r27
ram:00054a5a  be 0x00054a66
ram:00054a5c  mov r29,r6
ram:00054a5e  mov 0x1,r7
ram:00054a60  jarl 0x00054818,lp
ram:00054a64  br 0x00054ab2
ram:00054a66  LAB_ram_00054a66: mov r27,r10
ram:00054a68  br 0x00054ace
ram:00054a6a  LAB_ram_00054a6a: ld.bu 0x12[r29],r16
ram:00054a6e  addi -0x1,r10,r7
ram:00054a72  mov r29,r6
ram:00054a74  cmp r0,r16
ram:00054a76  bne 0x00054a92
ram:00054a78  ld.w 0x4[r29],r8
ram:00054a7c  jarl 0x000546d4,lp
ram:00054a80  st.w r10,0x0[r29]
ram:00054a84  cmp r0,r10
ram:00054a86  bge 0x00054ab2
ram:00054a88  ori 0xfffe,r0,r14
ram:00054a8c  st.w r14,0x0[r29]
ram:00054a90  br 0x00054ab2
ram:00054a92  LAB_ram_00054a92: mov 0x0,r8
ram:00054a94  jarl 0x000546d4,lp
ram:00054a98  cmp -0x1,r10
ram:00054a9a  be 0x00054aaa
ram:00054a9c  ld.w 0x0[r29],r7
ram:00054aa0  mov r29,r6
ram:00054aa2  sub r10,r7
ram:00054aa4  zxh r7
ram:00054aa6  jarl 0x00054818,lp
ram:00054aaa  LAB_ram_00054aaa: ld.w 0x4[r29],r16
ram:00054aae  st.w r16,0x0[r29]
ram:00054ab2  LAB_ram_00054ab2: add 0x1,r28
ram:00054ab4  zxh r28
ram:00054ab6  LAB_ram_00054ab6: cmp r26,r28
ram:00054ab8  bc 0x00054a4e
ram:00054aba  ld.w 0x0[r29],r11
ram:00054abe  mov 0x1,r13
ram:00054ac0  st.b r13,0x10[r29]
ram:00054ac4  cmp r11,r25
ram:00054ac6  setfne r12
ram:00054aca  mov r12,r10
ram:00054acc  zxb r10
ram:00054ace  LAB_ram_00054ace: ld.w 0x10[sp],r25
ram:00054ad2  ld.w 0xc[sp],r26
ram:00054ad6  ld.w 0x8[sp],r27
ram:00054ada  ld.w 0x4[sp],r28
ram:00054ade  ld.w 0x0[sp],r29
ram:00054ae2  ld.w 0x14[sp],lp
ram:00054ae6  addi 0x18,sp,sp
ram:00054aea  jmp [lp]
*/
