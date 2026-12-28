// FUN_ram_000549e6 @ ram:000549e6  (204 bytes)

bool FUN_ram_000549e6(int *param_1,ushort param_2,char param_3)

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
      FUN_ram_000547de(param_1,1);
    }
    else {
      iVar1 = *param_1 + -1;
      if (*(char *)((int)param_1 + 0x12) == '\0') {
        iVar1 = FUN_ram_0005469a(param_1,iVar1,param_1[1]);
        *param_1 = iVar1;
        if (iVar1 < 0) {
          *param_1 = 0xfffe;
        }
      }
      else {
        iVar1 = FUN_ram_0005469a(param_1,iVar1,0);
        if (iVar1 != -1) {
          FUN_ram_000547de(param_1,*param_1 - iVar1 & 0xffff);
        }
        *param_1 = param_1[1];
      }
    }
    uVar3 = uVar3 + 1;
  } while( true );
}


/* ---- disassembly ----
ram:000549e6  addi -0x18,sp,sp
ram:000549ea  st.w lp,0x14[sp]
ram:000549ee  st.w r26,0xc[sp]
ram:000549f2  mov r7,r26
ram:000549f4  zxh r26
ram:000549f6  st.w r27,0x8[sp]
ram:000549fa  mov r8,r27
ram:000549fc  zxb r27
ram:000549fe  st.w r25,0x10[sp]
ram:00054a02  st.w r29,0x0[sp]
ram:00054a06  mov r6,r29
ram:00054a08  st.w r28,0x4[sp]
ram:00054a0c  ld.w 0x0[r29],r25
ram:00054a10  mov 0x0,r28
ram:00054a12  br 0x00054a7c
ram:00054a14  LAB_ram_00054a14: ld.w 0x0[r29],r10
ram:00054a18  xori 0xfffe,r10,r0
ram:00054a1c  bne 0x00054a30
ram:00054a1e  cmp r0,r27
ram:00054a20  be 0x00054a2c
ram:00054a22  mov r29,r6
ram:00054a24  mov 0x1,r7
ram:00054a26  jarl 0x000547de,lp
ram:00054a2a  br 0x00054a78
ram:00054a2c  LAB_ram_00054a2c: mov r27,r10
ram:00054a2e  br 0x00054a94
ram:00054a30  LAB_ram_00054a30: ld.bu 0x12[r29],r16
ram:00054a34  addi -0x1,r10,r7
ram:00054a38  mov r29,r6
ram:00054a3a  cmp r0,r16
ram:00054a3c  bne 0x00054a58
ram:00054a3e  ld.w 0x4[r29],r8
ram:00054a42  jarl 0x0005469a,lp
ram:00054a46  st.w r10,0x0[r29]
ram:00054a4a  cmp r0,r10
ram:00054a4c  bge 0x00054a78
ram:00054a4e  ori 0xfffe,r0,r14
ram:00054a52  st.w r14,0x0[r29]
ram:00054a56  br 0x00054a78
ram:00054a58  LAB_ram_00054a58: mov 0x0,r8
ram:00054a5a  jarl 0x0005469a,lp
ram:00054a5e  cmp -0x1,r10
ram:00054a60  be 0x00054a70
ram:00054a62  ld.w 0x0[r29],r7
ram:00054a66  mov r29,r6
ram:00054a68  sub r10,r7
ram:00054a6a  zxh r7
ram:00054a6c  jarl 0x000547de,lp
ram:00054a70  LAB_ram_00054a70: ld.w 0x4[r29],r16
ram:00054a74  st.w r16,0x0[r29]
ram:00054a78  LAB_ram_00054a78: add 0x1,r28
ram:00054a7a  zxh r28
ram:00054a7c  LAB_ram_00054a7c: cmp r26,r28
ram:00054a7e  bc 0x00054a14
ram:00054a80  ld.w 0x0[r29],r11
ram:00054a84  mov 0x1,r13
ram:00054a86  st.b r13,0x10[r29]
ram:00054a8a  cmp r11,r25
ram:00054a8c  setfne r12
ram:00054a90  mov r12,r10
ram:00054a92  zxb r10
ram:00054a94  LAB_ram_00054a94: ld.w 0x10[sp],r25
ram:00054a98  ld.w 0xc[sp],r26
ram:00054a9c  ld.w 0x8[sp],r27
ram:00054aa0  ld.w 0x4[sp],r28
ram:00054aa4  ld.w 0x0[sp],r29
ram:00054aa8  ld.w 0x14[sp],lp
ram:00054aac  addi 0x18,sp,sp
ram:00054ab0  jmp [lp]
*/
