// CAverageSpeed_DpidRequest @ ram:0006ee70  (238 bytes)

/* DPID 0E b2 / b4 = average speed of BC1 / BC2, 0 when not valid */

void CAverageSpeed_DpidRequest(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 extraout_var;
  int iVar2;
  int iVar3;
  
  if (param_3 != 0) {
    if (param_2 == 0xe) {
      if (*(int *)(param_1 + 8) == 0) {
        iVar2 = 2;
      }
      else {
        iVar2 = 4;
      }
      if (((((*(int *)(param_1 + 0x30) == 4) || (*(int *)(param_1 + 0x30) == 5)) ||
           (*(int *)(param_1 + 0x30) == 7)) ||
          ((*(int *)(param_1 + 0x30) == 0 || (*(int *)(param_1 + 0x30) == 1)))) ||
         ((*(int *)(param_1 + 0x30) == 6 ||
          ((iVar3 = CBcFunction_IsBcEnabled(param_1), iVar3 == 0 || (*(int *)(param_1 + 0x30) == 8))
          )))) {
        *(undefined1 *)(iVar2 + param_3) = 0;
        *(undefined1 *)(iVar2 + 1 + param_3) = 0;
      }
      else {
        uVar1 = CAverageSpeed_Calc(param_1);
        *(undefined1 *)(iVar2 + param_3) = uVar1;
        CAverageSpeed_Calc(param_1);
        *(undefined1 *)(iVar2 + 1 + param_3) = extraout_var;
      }
    }
    else {
      log_begin(0xf,2);
      log_printf("AS: Unknown DPID id!\n");
    }
  }
  return;
}


/* ---- disassembly ----
ram:0006ee70  addi -0x14,sp,sp
ram:0006ee74  st.w lp,0x10[sp]
ram:0006ee78  st.w r26,0xc[sp]
ram:0006ee7c  st.w r27,0x8[sp]
ram:0006ee80  st.w r28,0x4[sp]
ram:0006ee84  st.w r29,0x0[sp]
ram:0006ee88  mov r6,r29
ram:0006ee8a  mov r8,r28
ram:0006ee8c  cmp r0,r28
ram:0006ee8e  be 0x0006ef44
ram:0006ee90  mov r7,r10
ram:0006ee92  cmp 0xe,r10
ram:0006ee94  bne 0x0006ef32
ram:0006ee96  ld.w 0x8[r29],r17
ram:0006ee9a  cmp r0,r17
ram:0006ee9c  bne 0x0006eea2
ram:0006ee9e  mov 0x2,r10
ram:0006eea0  br 0x0006eea4
ram:0006eea2  LAB_ram_0006eea2: mov 0x4,r10
ram:0006eea4  LAB_ram_0006eea4: mov r10,r27
ram:0006eea6  ld.w 0x30[r29],r16
ram:0006eeaa  cmp 0x4,r16
ram:0006eeac  be 0x0006eee8
ram:0006eeae  ld.w 0x30[r29],r15
ram:0006eeb2  cmp 0x5,r15
ram:0006eeb4  be 0x0006eee8
ram:0006eeb6  ld.w 0x30[r29],r14
ram:0006eeba  cmp 0x7,r14
ram:0006eebc  be 0x0006eee8
ram:0006eebe  ld.w 0x30[r29],r13
ram:0006eec2  cmp r0,r13
ram:0006eec4  be 0x0006eee8
ram:0006eec6  ld.w 0x30[r29],r12
ram:0006eeca  cmp 0x1,r12
ram:0006eecc  be 0x0006eee8
ram:0006eece  ld.w 0x30[r29],r11
ram:0006eed2  cmp 0x6,r11
ram:0006eed4  be 0x0006eee8
ram:0006eed6  mov r29,r6
ram:0006eed8  jarl 0x0006f9a4,lp
ram:0006eedc  cmp r0,r10
ram:0006eede  be 0x0006eee8
ram:0006eee0  ld.w 0x30[r29],r10
ram:0006eee4  cmp 0x8,r10
ram:0006eee6  bne 0x0006ef00
ram:0006eee8  LAB_ram_0006eee8: mov r27,r17
ram:0006eeea  add r28,r17
ram:0006eeec  st.b r0,0x0[r17]
ram:0006eef0  mov r27,r16
ram:0006eef2  addi 0x1,r16,r15
ram:0006eef6  mov r15,r14
ram:0006eef8  add r28,r14
ram:0006eefa  st.b r0,0x0[r14]
ram:0006eefe  br 0x0006ef44
ram:0006ef00  LAB_ram_0006ef00: mov r27,r26
ram:0006ef02  add r28,r26
ram:0006ef04  mov r29,r6
ram:0006ef06  jarl 0x0006ecd2,lp
ram:0006ef0a  andi 0xff,r10,r10
ram:0006ef0e  zxb r10
ram:0006ef10  st.b r10,0x0[r26]
ram:0006ef14  mov r27,r10
ram:0006ef16  addi 0x1,r10,r10
ram:0006ef1a  mov r10,r27
ram:0006ef1c  add r28,r27
ram:0006ef1e  mov r29,r6
ram:0006ef20  jarl 0x0006ecd2,lp
ram:0006ef24  sar 0x8,r10
ram:0006ef26  andi 0xff,r10,r10
ram:0006ef2a  zxb r10
ram:0006ef2c  st.b r10,0x0[r27]
ram:0006ef30  br 0x0006ef44
ram:0006ef32  LAB_ram_0006ef32: mov 0xf,r6
ram:0006ef34  mov 0x2,r7
ram:0006ef36  jarl 0x0002e1e8,lp
ram:0006ef3a  mov 0xcfa40,r6
ram:0006ef40  jarl 0x0002e230,lp
ram:0006ef44  LAB_ram_0006ef44: ld.w 0x10[sp],lp
ram:0006ef48  ld.w 0x0[sp],r29
ram:0006ef4c  ld.w 0x4[sp],r28
ram:0006ef50  ld.w 0x8[sp],r27
ram:0006ef54  ld.w 0xc[sp],r26
ram:0006ef58  addi 0x14,sp,sp
ram:0006ef5c  jmp [lp]
*/
