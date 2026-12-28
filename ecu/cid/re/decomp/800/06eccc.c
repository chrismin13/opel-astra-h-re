// CAverageSpeed_DpidRequest @ ram:0006eccc  (238 bytes)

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
ram:0006eccc  addi -0x14,sp,sp
ram:0006ecd0  st.w lp,0x10[sp]
ram:0006ecd4  st.w r26,0xc[sp]
ram:0006ecd8  st.w r27,0x8[sp]
ram:0006ecdc  st.w r28,0x4[sp]
ram:0006ece0  st.w r29,0x0[sp]
ram:0006ece4  mov r6,r29
ram:0006ece6  mov r8,r28
ram:0006ece8  cmp r0,r28
ram:0006ecea  be 0x0006eda0
ram:0006ecec  mov r7,r10
ram:0006ecee  cmp 0xe,r10
ram:0006ecf0  bne 0x0006ed8e
ram:0006ecf2  ld.w 0x8[r29],r17
ram:0006ecf6  cmp r0,r17
ram:0006ecf8  bne 0x0006ecfe
ram:0006ecfa  mov 0x2,r10
ram:0006ecfc  br 0x0006ed00
ram:0006ecfe  LAB_ram_0006ecfe: mov 0x4,r10
ram:0006ed00  LAB_ram_0006ed00: mov r10,r27
ram:0006ed02  ld.w 0x30[r29],r16
ram:0006ed06  cmp 0x4,r16
ram:0006ed08  be 0x0006ed44
ram:0006ed0a  ld.w 0x30[r29],r15
ram:0006ed0e  cmp 0x5,r15
ram:0006ed10  be 0x0006ed44
ram:0006ed12  ld.w 0x30[r29],r14
ram:0006ed16  cmp 0x7,r14
ram:0006ed18  be 0x0006ed44
ram:0006ed1a  ld.w 0x30[r29],r13
ram:0006ed1e  cmp r0,r13
ram:0006ed20  be 0x0006ed44
ram:0006ed22  ld.w 0x30[r29],r12
ram:0006ed26  cmp 0x1,r12
ram:0006ed28  be 0x0006ed44
ram:0006ed2a  ld.w 0x30[r29],r11
ram:0006ed2e  cmp 0x6,r11
ram:0006ed30  be 0x0006ed44
ram:0006ed32  mov r29,r6
ram:0006ed34  jarl 0x0006f800,lp
ram:0006ed38  cmp r0,r10
ram:0006ed3a  be 0x0006ed44
ram:0006ed3c  ld.w 0x30[r29],r10
ram:0006ed40  cmp 0x8,r10
ram:0006ed42  bne 0x0006ed5c
ram:0006ed44  LAB_ram_0006ed44: mov r27,r17
ram:0006ed46  add r28,r17
ram:0006ed48  st.b r0,0x0[r17]
ram:0006ed4c  mov r27,r16
ram:0006ed4e  addi 0x1,r16,r15
ram:0006ed52  mov r15,r14
ram:0006ed54  add r28,r14
ram:0006ed56  st.b r0,0x0[r14]
ram:0006ed5a  br 0x0006eda0
ram:0006ed5c  LAB_ram_0006ed5c: mov r27,r26
ram:0006ed5e  add r28,r26
ram:0006ed60  mov r29,r6
ram:0006ed62  jarl 0x0006eb2e,lp
ram:0006ed66  andi 0xff,r10,r10
ram:0006ed6a  zxb r10
ram:0006ed6c  st.b r10,0x0[r26]
ram:0006ed70  mov r27,r10
ram:0006ed72  addi 0x1,r10,r10
ram:0006ed76  mov r10,r27
ram:0006ed78  add r28,r27
ram:0006ed7a  mov r29,r6
ram:0006ed7c  jarl 0x0006eb2e,lp
ram:0006ed80  sar 0x8,r10
ram:0006ed82  andi 0xff,r10,r10
ram:0006ed86  zxb r10
ram:0006ed88  st.b r10,0x0[r27]
ram:0006ed8c  br 0x0006eda0
ram:0006ed8e  LAB_ram_0006ed8e: mov 0xf,r6
ram:0006ed90  mov 0x2,r7
ram:0006ed92  jarl 0x0002e1d6,lp
ram:0006ed96  mov 0xcea20,r6
ram:0006ed9c  jarl 0x0002e21e,lp
ram:0006eda0  LAB_ram_0006eda0: ld.w 0x10[sp],lp
ram:0006eda4  ld.w 0x0[sp],r29
ram:0006eda8  ld.w 0x4[sp],r28
ram:0006edac  ld.w 0x8[sp],r27
ram:0006edb0  ld.w 0xc[sp],r26
ram:0006edb4  addi 0x14,sp,sp
ram:0006edb8  jmp [lp]
*/
