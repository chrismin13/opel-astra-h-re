// CWodMenu_OnListRequest @ ram:0008cc02  (170 bytes)

/* Asks each page */

undefined4
CWodMenu_OnListRequest
          (int param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,undefined2 param_5)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  uVar3 = 0;
  while( true ) {
    if (*(byte *)(param_1 + 6) <= uVar3) {
      return 0;
    }
    piVar2 = *(int **)(*(int *)(uVar3 * 4 + param_1 + 0xc) + 0x110);
    if ((piVar2 != (int *)0x0) &&
       (iVar1 = (**(code **)(*piVar2 + 0x34))
                          ((int)*(short *)(*piVar2 + 0x30) + (int)piVar2,param_3,param_4,param_5),
       iVar1 != 0)) break;
    uVar3 = uVar3 + 1 & 0xff;
  }
  return 1;
}


/* ---- disassembly ----
ram:0008cc02  addi -0x18,sp,sp
ram:0008cc06  st.w lp,0x14[sp]
ram:0008cc0a  st.w r25,0x10[sp]
ram:0008cc0e  st.w r26,0xc[sp]
ram:0008cc12  st.w r27,0x8[sp]
ram:0008cc16  st.w r28,0x4[sp]
ram:0008cc1a  st.w r29,0x0[sp]
ram:0008cc1e  mov r6,r27
ram:0008cc20  mov r8,r28
ram:0008cc22  zxb r28
ram:0008cc24  mov r9,r26
ram:0008cc26  ld.hu 0x18[sp],r25
ram:0008cc2a  mov 0x0,r29
ram:0008cc2c  br 0x0008cc80
ram:0008cc2e  LAB_ram_0008cc2e: mov r29,r16
ram:0008cc30  shl 0x2,r16
ram:0008cc32  mov r16,r17
ram:0008cc34  movea 0xc,r27,r14
ram:0008cc38  mov r17,r15
ram:0008cc3a  add r14,r15
ram:0008cc3c  ld.w 0x0[r15],r11
ram:0008cc40  ld.w 0x110[r11],r11
ram:0008cc44  cmp r0,r11
ram:0008cc46  be 0x0008cc7c
ram:0008cc48  ld.w 0x0[r11],r14
ram:0008cc4c  addi 0x30,r14,r14
ram:0008cc50  ld.h 0x0[r14],r12
ram:0008cc54  mov r12,r13
ram:0008cc56  add r11,r13
ram:0008cc58  mov r13,r6
ram:0008cc5a  mov r28,r11
ram:0008cc5c  mov r11,r10
ram:0008cc5e  mov r10,r7
ram:0008cc60  mov r26,r8
ram:0008cc62  mov r25,r17
ram:0008cc64  mov r17,r9
ram:0008cc66  ld.w 0x4[r14],r16
ram:0008cc6a  mov 0x8cc72,lp
ram:0008cc70  jmp [r16]
ram:0008cc72  mov r10,r11
ram:0008cc74  cmp r0,r11
ram:0008cc76  be 0x0008cc7c
ram:0008cc78  mov 0x1,r11
ram:0008cc7a  br 0x0008cc8c
ram:0008cc7c  LAB_ram_0008cc7c: add 0x1,r29
ram:0008cc7e  zxb r29
ram:0008cc80  LAB_ram_0008cc80: mov r29,r15
ram:0008cc82  ld.bu 0x6[r27],r14
ram:0008cc86  cmp r14,r15
ram:0008cc88  bc 0x0008cc2e
ram:0008cc8a  mov 0x0,r11
ram:0008cc8c  LAB_ram_0008cc8c: mov r11,r10
ram:0008cc8e  ld.w 0x14[sp],lp
ram:0008cc92  ld.w 0x0[sp],r29
ram:0008cc96  ld.w 0x4[sp],r28
ram:0008cc9a  ld.w 0x8[sp],r27
ram:0008cc9e  ld.w 0xc[sp],r26
ram:0008cca2  ld.w 0x10[sp],r25
ram:0008cca6  addi 0x18,sp,sp
ram:0008ccaa  jmp [lp]
*/
