// FUN_ram_000a345c @ ram:000a345c  (240 bytes)

void FUN_ram_000a345c(char param_1,uint param_2,char param_3)

{
  int iVar1;
  char cStack_1d;
  undefined1 auStack_1c [4];
  uint uStack_18;
  char cStack_14;
  char cStack_13;
  
  cStack_1d = '\0';
  if ((param_2 != 0) && (iVar1 = FUN_ram_0006e6aa(param_2 & 0xff,&cStack_1d,auStack_1c), iVar1 == 0)
     ) {
    cStack_1d = '\0';
  }
  if (cStack_1d != '\0') {
    uStack_18 = param_2;
    cStack_14 = param_1;
    cStack_13 = param_3;
    if ((DAT_ram_010414e8 == '\0') || (param_1 != 'j')) {
      FUN_ram_0002ed06(DAT_ram_010414e0,8);
      log_printf("SendRelRotaryButtonIndication: KeyCode 0x%x, nbrOfClicks 0x%x sent to FU 0x%x",
                 param_1,(int)param_3,param_2);
      iVar1 = FUN_ram_0003a638(0x27,&uStack_18,8);
      if (iVar1 == 0) {
        FUN_ram_0002ed06(DAT_ram_010414e0,1);
        log_printf("SendRelRotaryButtonIndication: Unable to post message MSG_KH_PUSHBUTTON_IND");
      }
    }
    else {
      FUN_ram_0002ed06(DAT_ram_010414e0,8);
      log_printf("SendRelRotaryButtonIndication: KeyCode 0x%x, nbrOfClicks 0x%x, detsFu 0x%x is supressed"
                 ,0x6a,(int)param_3,param_2);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000a345c  addi -0x20,sp,sp
ram:000a3460  st.w lp,0x1c[sp]
ram:000a3464  st.w r27,0x18[sp]
ram:000a3468  st.w r28,0x14[sp]
ram:000a346c  st.w r29,0x10[sp]
ram:000a3470  mov r6,r29
ram:000a3472  zxb r29
ram:000a3474  mov r7,r28
ram:000a3476  mov r8,r27
ram:000a3478  sxb r27
ram:000a347a  st.b r0,0x3[sp]
ram:000a347e  cmp r0,r28
ram:000a3480  be 0x000a349e
ram:000a3482  mov r28,r17
ram:000a3484  zxb r17
ram:000a3486  mov r17,r16
ram:000a3488  mov r16,r6
ram:000a348a  movea 0x3,sp,r7
ram:000a348e  movea 0x4,sp,r8
ram:000a3492  jarl 0x0006e6aa,lp
ram:000a3496  cmp r0,r10
ram:000a3498  bne 0x000a349e
ram:000a349a  st.b r0,0x3[sp]
ram:000a349e  LAB_ram_000a349e: ld.bu 0x3[sp],r15
ram:000a34a2  cmp r0,r15
ram:000a34a4  be 0x000a3536
ram:000a34a6  st.w r28,0x8[sp]
ram:000a34aa  st.b r29,0xc[sp]
ram:000a34ae  st.b r27,0xd[sp]
ram:000a34b2  movhi 0x104,r0,r14
ram:000a34b6  ld.bu 0x14e8[r14],r14
ram:000a34ba  cmp r0,r14
ram:000a34bc  be 0x000a34ea
ram:000a34be  mov r29,r13
ram:000a34c0  addi -0x6a,r13,r0
ram:000a34c4  bne 0x000a34ea
ram:000a34c6  movhi 0x104,r0,r6
ram:000a34ca  ld.w 0x14e0[r6],r6
ram:000a34ce  mov 0x8,r7
ram:000a34d0  jarl 0x0002ed06,lp
ram:000a34d4  mov r29,r12
ram:000a34d6  mov r12,r7
ram:000a34d8  mov r27,r11
ram:000a34da  mov r11,r8
ram:000a34dc  mov r28,r9
ram:000a34de  mov 0xdbc04,r6
ram:000a34e4  jarl 0x0002ed62,lp
ram:000a34e8  br 0x000a3536
ram:000a34ea  LAB_ram_000a34ea: movhi 0x104,r0,r6
ram:000a34ee  ld.w 0x14e0[r6],r6
ram:000a34f2  mov 0x8,r7
ram:000a34f4  jarl 0x0002ed06,lp
ram:000a34f8  mov r29,r10
ram:000a34fa  mov r10,r7
ram:000a34fc  mov r27,r17
ram:000a34fe  mov r17,r8
ram:000a3500  mov r28,r9
ram:000a3502  mov 0xdbc5c,r6
ram:000a3508  jarl 0x0002ed62,lp
ram:000a350c  movea 0x8,sp,r7
ram:000a3510  movea 0x27,r0,r6
ram:000a3514  mov 0x8,r8
ram:000a3516  jarl 0x0003a638,lp
ram:000a351a  cmp r0,r10
ram:000a351c  bne 0x000a3536
ram:000a351e  movhi 0x104,r0,r6
ram:000a3522  ld.w 0x14e0[r6],r6
ram:000a3526  mov 0x1,r7
ram:000a3528  jarl 0x0002ed06,lp
ram:000a352c  mov 0xdbcac,r6
ram:000a3532  jarl 0x0002ed62,lp
ram:000a3536  LAB_ram_000a3536: ld.w 0x1c[sp],lp
ram:000a353a  ld.w 0x10[sp],r29
ram:000a353e  ld.w 0x14[sp],r28
ram:000a3542  ld.w 0x18[sp],r27
ram:000a3546  addi 0x20,sp,sp
ram:000a354a  jmp [lp]
*/
