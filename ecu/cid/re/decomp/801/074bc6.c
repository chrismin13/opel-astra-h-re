// IC_DpidRequest @ ram:00074bc6  (448 bytes)

/* DPID 0E and 10 */

void IC_DpidRequest(int param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  undefined2 uStack_16;
  
  log_begin(0xf,0x20);
  log_printf("IC::DpidRequest()+++\n");
  if (param_3 != (undefined1 *)0x0) {
    if (param_2 == 0xe) {
      CInputSpeed_DpidRequest(param_1 + 200,0xe,param_3);
    }
    else if (param_2 == 0x10) {
      if ((((*(int *)(param_1 + 0x30) == 4) || (*(int *)(param_1 + 0x30) == 5)) ||
          (*(int *)(param_1 + 0x30) == 7)) ||
         (((*(int *)(param_1 + 0x30) == 0 || (*(int *)(param_1 + 0x30) == 1)) ||
          ((iVar1 = CBcFunction_IsBcEnabled(param_1), iVar1 == 0 || (*(int *)(param_1 + 0x30) == 8))
          )))) {
        *param_3 = 0;
        param_3[1] = 0;
      }
      else {
        uStack_16 = IC_CalculateFunctionValue(param_1);
        IC_LimitValue(param_1,&uStack_16);
        *param_3 = (char)uStack_16;
        param_3[1] = (char)((ushort)uStack_16 >> 8);
      }
      iVar1 = CInputFuelCutOff_IsActive(param_1 + 0xf8);
      if (iVar1 == 0) {
        param_3[6] = param_3[6] & 0xfe;
      }
      else {
        param_3[6] = param_3[6] | 1;
      }
      if (*(int *)(param_1 + 0xd0) == 1) {
        param_3[6] = param_3[6] | 2;
      }
      else {
        param_3[6] = param_3[6] & 0xfd;
      }
      iVar1 = CInputParticleFilter_IsActive(param_1 + 0x100);
      if (iVar1 == 0) {
        param_3[6] = param_3[6] & 0xbf;
      }
      else {
        param_3[6] = param_3[6] | 0x40;
      }
    }
    else {
      log_begin(0xf,2);
      log_printf("IC: Unknown DPID id!\n");
    }
  }
  log_begin(0xf,0x20);
  log_printf("IC::DpidRequest()---\n");
  return;
}


/* ---- disassembly ----
ram:00074bc6  addi -0x18,sp,sp
ram:00074bca  st.w lp,0x14[sp]
ram:00074bce  st.w r26,0x10[sp]
ram:00074bd2  st.w r27,0xc[sp]
ram:00074bd6  st.w r28,0x8[sp]
ram:00074bda  st.w r29,0x4[sp]
ram:00074bde  mov r6,r28
ram:00074be0  mov r7,r26
ram:00074be2  mov r8,r29
ram:00074be4  mov 0xf,r6
ram:00074be6  movea 0x20,r0,r7
ram:00074bea  jarl 0x0002e1e8,lp
ram:00074bee  mov 0xd07a8,r6
ram:00074bf4  jarl 0x0002e230,lp
ram:00074bf8  mov 0x1,r27
ram:00074bfa  cmp r0,r29
ram:00074bfc  bne 0x00074c02
ram:00074bfe  jr 0x00074d58
ram:00074c02  LAB_ram_00074c02: mov r26,r10
ram:00074c04  cmp 0xe,r10
ram:00074c06  bne 0x00074c0c
ram:00074c08  jr 0x00074d38
ram:00074c0c  LAB_ram_00074c0c: movea 0x10,r0,r18
ram:00074c10  cmp r18,r10
ram:00074c12  be 0x00074c18
ram:00074c14  jr 0x00074d46
ram:00074c18  LAB_ram_00074c18: ld.w 0x30[r28],r17
ram:00074c1c  cmp 0x4,r17
ram:00074c1e  be 0x00074c52
ram:00074c20  ld.w 0x30[r28],r16
ram:00074c24  cmp 0x5,r16
ram:00074c26  be 0x00074c52
ram:00074c28  ld.w 0x30[r28],r15
ram:00074c2c  cmp 0x7,r15
ram:00074c2e  be 0x00074c52
ram:00074c30  ld.w 0x30[r28],r14
ram:00074c34  cmp r0,r14
ram:00074c36  be 0x00074c52
ram:00074c38  ld.w 0x30[r28],r13
ram:00074c3c  cmp 0x1,r13
ram:00074c3e  be 0x00074c52
ram:00074c40  mov r28,r6
ram:00074c42  jarl 0x0006f9a4,lp
ram:00074c46  cmp r0,r10
ram:00074c48  be 0x00074c52
ram:00074c4a  ld.w 0x30[r28],r12
ram:00074c4e  cmp 0x8,r12
ram:00074c50  bne 0x00074c60
ram:00074c52  LAB_ram_00074c52: st.b r0,0x0[r29]
ram:00074c56  addi 0x1,r29,r11
ram:00074c5a  st.b r0,0x0[r11]
ram:00074c5e  br 0x00074c9c
ram:00074c60  LAB_ram_00074c60: mov r28,r6
ram:00074c62  jarl 0x000748f8,lp
ram:00074c66  st.h r10,0x2[sp]
ram:00074c6a  mov r28,r6
ram:00074c6c  movea 0x2,sp,r7
ram:00074c70  jarl 0x0007524a,lp
ram:00074c74  ld.hu 0x2[sp],r10
ram:00074c78  andi 0xff,r10,r17
ram:00074c7c  mov r17,r16
ram:00074c7e  zxb r16
ram:00074c80  st.b r16,0x0[r29]
ram:00074c84  addi 0x1,r29,r15
ram:00074c88  ld.hu 0x2[sp],r14
ram:00074c8c  mov r14,r13
ram:00074c8e  sar 0x8,r13
ram:00074c90  andi 0xff,r13,r12
ram:00074c94  mov r12,r11
ram:00074c96  zxb r11
ram:00074c98  st.b r11,0x0[r15]
ram:00074c9c  LAB_ram_00074c9c: mov 0x1,r27
ram:00074c9e  movea 0xf8,r28,r6
ram:00074ca2  jarl 0x0007a75e,lp
ram:00074ca6  cmp r0,r10
ram:00074ca8  be 0x00074cbe
ram:00074caa  mov r27,r10
ram:00074cac  mov r10,r17
ram:00074cae  addi 0x6,r29,r16
ram:00074cb2  ld.bu 0x0[r16],r15
ram:00074cb6  or r17,r15
ram:00074cb8  st.b r15,0x0[r16]
ram:00074cbc  br 0x00074cd0
ram:00074cbe  LAB_ram_00074cbe: mov r27,r14
ram:00074cc0  not r14,r13
ram:00074cc2  addi 0x6,r29,r12
ram:00074cc6  ld.bu 0x0[r12],r11
ram:00074cca  and r13,r11
ram:00074ccc  st.b r11,0x0[r12]
ram:00074cd0  LAB_ram_00074cd0: mov 0x2,r27
ram:00074cd2  ld.w 0xd0[r28],r10
ram:00074cd6  cmp 0x1,r10
ram:00074cd8  bne 0x00074cee
ram:00074cda  mov r27,r17
ram:00074cdc  mov r17,r16
ram:00074cde  addi 0x6,r29,r15
ram:00074ce2  ld.bu 0x0[r15],r14
ram:00074ce6  or r16,r14
ram:00074ce8  st.b r14,0x0[r15]
ram:00074cec  br 0x00074d00
ram:00074cee  LAB_ram_00074cee: mov r27,r13
ram:00074cf0  not r13,r12
ram:00074cf2  addi 0x6,r29,r11
ram:00074cf6  ld.bu 0x0[r11],r10
ram:00074cfa  and r12,r10
ram:00074cfc  st.b r10,0x0[r11]
ram:00074d00  LAB_ram_00074d00: movea 0x40,r0,r27
ram:00074d04  movea 0x100,r28,r6
ram:00074d08  jarl 0x0007a802,lp
ram:00074d0c  cmp r0,r10
ram:00074d0e  be 0x00074d24
ram:00074d10  mov r27,r17
ram:00074d12  mov r17,r16
ram:00074d14  addi 0x6,r29,r15
ram:00074d18  ld.bu 0x0[r15],r14
ram:00074d1c  or r16,r14
ram:00074d1e  st.b r14,0x0[r15]
ram:00074d22  br 0x00074d58
ram:00074d24  LAB_ram_00074d24: mov r27,r13
ram:00074d26  not r13,r12
ram:00074d28  addi 0x6,r29,r11
ram:00074d2c  ld.bu 0x0[r11],r10
ram:00074d30  and r12,r10
ram:00074d32  st.b r10,0x0[r11]
ram:00074d36  br 0x00074d58
ram:00074d38  LAB_ram_00074d38: movea 0xc8,r28,r6
ram:00074d3c  mov r26,r7
ram:00074d3e  mov r29,r8
ram:00074d40  jarl 0x0007a650,lp
ram:00074d44  br 0x00074d58
ram:00074d46  LAB_ram_00074d46: mov 0xf,r6
ram:00074d48  mov 0x2,r7
ram:00074d4a  jarl 0x0002e1e8,lp
ram:00074d4e  mov 0xd07c0,r6
ram:00074d54  jarl 0x0002e230,lp
ram:00074d58  LAB_ram_00074d58: mov 0xf,r6
ram:00074d5a  movea 0x20,r0,r7
ram:00074d5e  jarl 0x0002e1e8,lp
ram:00074d62  mov 0xd07d8,r6
ram:00074d68  jarl 0x0002e230,lp
ram:00074d6c  ld.w 0x14[sp],lp
ram:00074d70  ld.w 0x4[sp],r29
ram:00074d74  ld.w 0x8[sp],r28
ram:00074d78  ld.w 0xc[sp],r27
ram:00074d7c  ld.w 0x10[sp],r26
ram:00074d80  addi 0x18,sp,sp
ram:00074d84  jmp [lp]
*/
