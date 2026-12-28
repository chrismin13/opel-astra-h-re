// CCGIStore_SetPosition @ ram:000619de  (172 bytes)

void CCGIStore_SetPosition
               (undefined4 param_1,undefined1 param_2,char param_3,undefined2 param_4,
               undefined2 param_5,undefined2 param_6,ushort param_7)

{
  int iVar1;
  ushort uVar2;
  
  iVar1 = CCGIStore_Object();
  if ((iVar1 != 0) && (*(char *)(iVar1 + 1) = param_3, param_3 != -1)) {
    *(undefined2 *)(iVar1 + 2) = param_4;
    *(undefined2 *)(iVar1 + 4) = param_5;
    *(undefined2 *)(iVar1 + 6) = param_6;
    uVar2 = 0x100;
    if (param_7 < 0x100) {
      uVar2 = param_7;
    }
    *(ushort *)(iVar1 + 8) = uVar2;
    if (*(char *)(iVar1 + 0xe) == '\0') {
      *(undefined1 *)(iVar1 + 0xe) = 1;
      CCGIStore_Update(param_1,param_2,0);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000619de  addi -0x20,sp,sp
ram:000619e2  st.w lp,0x1c[sp]
ram:000619e6  st.w r28,0x4[sp]
ram:000619ea  mov r8,r28
ram:000619ec  zxb r28
ram:000619ee  st.w r27,0x8[sp]
ram:000619f2  mov r9,r27
ram:000619f4  sxh r27
ram:000619f6  st.w r24,0x14[sp]
ram:000619fa  ld.h 0x20[sp],r24
ram:000619fe  st.w r23,0x18[sp]
ram:00061a02  ld.hu 0x24[sp],r23
ram:00061a06  st.w r25,0x10[sp]
ram:00061a0a  ld.hu 0x28[sp],r25
ram:00061a0e  st.w r26,0xc[sp]
ram:00061a12  mov r6,r26
ram:00061a14  st.w r29,0x0[sp]
ram:00061a18  zxb r7
ram:00061a1a  mov r7,r29
ram:00061a1c  jarl 0x000611a8,lp
ram:00061a20  cmp r0,r10
ram:00061a22  be 0x00061a64
ram:00061a24  st.b r28,0x1[r10]
ram:00061a28  addi -0xff,r28,r0
ram:00061a2c  be 0x00061a64
ram:00061a2e  st.h r27,0x2[r10]
ram:00061a32  st.h r24,0x4[r10]
ram:00061a36  st.h r23,0x6[r10]
ram:00061a3a  movea 0x100,r0,r14
ram:00061a3e  addi -0x100,r25,r0
ram:00061a42  bc 0x00061a48
ram:00061a44  mov r25,r14
ram:00061a46  zxh r14
ram:00061a48  LAB_ram_00061a48: ld.bu 0xe[r10],r13
ram:00061a4c  st.h r14,0x8[r10]
ram:00061a50  cmp r0,r13
ram:00061a52  bne 0x00061a64
ram:00061a54  mov 0x1,r12
ram:00061a56  st.b r12,0xe[r10]
ram:00061a5a  mov r26,r6
ram:00061a5c  mov r29,r7
ram:00061a5e  mov 0x0,r8
ram:00061a60  jarl 0x000616a2,lp
ram:00061a64  LAB_ram_00061a64: ld.w 0x18[sp],r23
ram:00061a68  ld.w 0x14[sp],r24
ram:00061a6c  ld.w 0x10[sp],r25
ram:00061a70  ld.w 0xc[sp],r26
ram:00061a74  ld.w 0x8[sp],r27
ram:00061a78  ld.w 0x4[sp],r28
ram:00061a7c  ld.w 0x0[sp],r29
ram:00061a80  ld.w 0x1c[sp],lp
ram:00061a84  addi 0x20,sp,sp
ram:00061a88  jmp [lp]
*/
