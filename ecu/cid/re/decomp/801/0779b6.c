// CAvgConsumption_DpidRequest @ ram:000779b6  (372 bytes)

/* DPID 10 b2 / b4 and the valid bits */

void CAvgConsumption_DpidRequest(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 extraout_var;
  int iVar3;
  int iVar4;
  
  if (param_3 != 0) {
    if (param_2 == 0xc) {
      CCounterFuel_DpidRequest(param_1 + 0x68,0xc,param_3);
      CParkHeaterCounter_DpidRequest(param_1 + 0x84,0xc,param_3);
    }
    else if (param_2 == 0x10) {
      if (*(int *)(param_1 + 8) == 0) {
        iVar3 = 2;
      }
      else {
        iVar3 = 4;
      }
      if (((((*(int *)(param_1 + 0x30) == 4) || (*(int *)(param_1 + 0x30) == 5)) ||
           (*(int *)(param_1 + 0x30) == 7)) ||
          ((*(int *)(param_1 + 0x30) == 0 || (*(int *)(param_1 + 0x30) == 1)))) ||
         ((*(int *)(param_1 + 0x30) == 6 ||
          ((iVar4 = CBcFunction_IsBcEnabled(param_1), iVar4 == 0 || (*(int *)(param_1 + 0x30) == 8))
          )))) {
        *(undefined1 *)(iVar3 + param_3) = 0;
        *(undefined1 *)(iVar3 + 1 + param_3) = 0;
      }
      else {
        uVar1 = CAvgConsumption_Calc(param_1);
        *(undefined1 *)(iVar3 + param_3) = uVar1;
        CAvgConsumption_Calc(param_1);
        *(undefined1 *)(iVar3 + 1 + param_3) = extraout_var;
      }
      if (*(int *)(param_1 + 8) == 0) {
        bVar2 = 4;
      }
      else {
        bVar2 = 8;
      }
      iVar3 = (**(code **)(*(int *)(param_1 + 100) + 0x8c))
                        (*(short *)(*(int *)(param_1 + 100) + 0x88) + param_1);
      if (iVar3 == 0) {
        *(byte *)(param_3 + 6) = *(byte *)(param_3 + 6) & ~bVar2;
      }
      else {
        *(byte *)(param_3 + 6) = *(byte *)(param_3 + 6) | bVar2;
      }
    }
    else {
      log_begin(0xf,2);
      log_printf("AC: Unknown DPID id!\n");
    }
  }
  return;
}


/* ---- disassembly ----
ram:000779b6  addi -0x14,sp,sp
ram:000779ba  st.w lp,0x10[sp]
ram:000779be  st.w r26,0xc[sp]
ram:000779c2  st.w r27,0x8[sp]
ram:000779c6  st.w r28,0x4[sp]
ram:000779ca  st.w r29,0x0[sp]
ram:000779ce  mov r6,r29
ram:000779d0  mov r7,r27
ram:000779d2  mov r8,r28
ram:000779d4  cmp r0,r28
ram:000779d6  bne 0x000779dc
ram:000779d8  jr 0x00077b10
ram:000779dc  LAB_ram_000779dc: mov r27,r10
ram:000779de  cmp 0xc,r10
ram:000779e0  be 0x000779ee
ram:000779e2  movea 0x10,r0,r18
ram:000779e6  cmp r18,r10
ram:000779e8  be 0x00077a0a
ram:000779ea  jr 0x00077afe
ram:000779ee  LAB_ram_000779ee: movea 0x68,r29,r6
ram:000779f2  mov r27,r7
ram:000779f4  mov r28,r8
ram:000779f6  jarl 0x0007aea8,lp
ram:000779fa  movea 0x84,r29,r6
ram:000779fe  mov r27,r7
ram:00077a00  mov r28,r8
ram:00077a02  jarl 0x000746d6,lp
ram:00077a06  jr 0x00077b10
ram:00077a0a  LAB_ram_00077a0a: ld.w 0x8[r29],r17
ram:00077a0e  cmp r0,r17
ram:00077a10  bne 0x00077a16
ram:00077a12  mov 0x2,r10
ram:00077a14  br 0x00077a18
ram:00077a16  LAB_ram_00077a16: mov 0x4,r10
ram:00077a18  LAB_ram_00077a18: mov r10,r27
ram:00077a1a  ld.w 0x30[r29],r16
ram:00077a1e  cmp 0x4,r16
ram:00077a20  be 0x00077a5c
ram:00077a22  ld.w 0x30[r29],r15
ram:00077a26  cmp 0x5,r15
ram:00077a28  be 0x00077a5c
ram:00077a2a  ld.w 0x30[r29],r14
ram:00077a2e  cmp 0x7,r14
ram:00077a30  be 0x00077a5c
ram:00077a32  ld.w 0x30[r29],r13
ram:00077a36  cmp r0,r13
ram:00077a38  be 0x00077a5c
ram:00077a3a  ld.w 0x30[r29],r12
ram:00077a3e  cmp 0x1,r12
ram:00077a40  be 0x00077a5c
ram:00077a42  ld.w 0x30[r29],r11
ram:00077a46  cmp 0x6,r11
ram:00077a48  be 0x00077a5c
ram:00077a4a  mov r29,r6
ram:00077a4c  jarl 0x0006f9a4,lp
ram:00077a50  cmp r0,r10
ram:00077a52  be 0x00077a5c
ram:00077a54  ld.w 0x30[r29],r10
ram:00077a58  cmp 0x8,r10
ram:00077a5a  bne 0x00077a74
ram:00077a5c  LAB_ram_00077a5c: mov r27,r17
ram:00077a5e  add r28,r17
ram:00077a60  st.b r0,0x0[r17]
ram:00077a64  mov r27,r16
ram:00077a66  addi 0x1,r16,r15
ram:00077a6a  mov r15,r14
ram:00077a6c  add r28,r14
ram:00077a6e  st.b r0,0x0[r14]
ram:00077a72  br 0x00077aa4
ram:00077a74  LAB_ram_00077a74: mov r27,r26
ram:00077a76  add r28,r26
ram:00077a78  mov r29,r6
ram:00077a7a  jarl 0x000776b6,lp
ram:00077a7e  andi 0xff,r10,r10
ram:00077a82  zxb r10
ram:00077a84  st.b r10,0x0[r26]
ram:00077a88  mov r27,r10
ram:00077a8a  addi 0x1,r10,r10
ram:00077a8e  mov r10,r27
ram:00077a90  add r28,r27
ram:00077a92  mov r29,r6
ram:00077a94  jarl 0x000776b6,lp
ram:00077a98  sar 0x8,r10
ram:00077a9a  andi 0xff,r10,r10
ram:00077a9e  zxb r10
ram:00077aa0  st.b r10,0x0[r27]
ram:00077aa4  LAB_ram_00077aa4: ld.w 0x8[r29],r13
ram:00077aa8  cmp r0,r13
ram:00077aaa  bne 0x00077ab0
ram:00077aac  mov 0x4,r10
ram:00077aae  br 0x00077ab2
ram:00077ab0  LAB_ram_00077ab0: mov 0x8,r10
ram:00077ab2  LAB_ram_00077ab2: mov r10,r27
ram:00077ab4  ld.w 0x64[r29],r10
ram:00077ab8  addi 0x88,r10,r10
ram:00077abc  ld.h 0x0[r10],r11
ram:00077ac0  mov r11,r12
ram:00077ac2  add r29,r12
ram:00077ac4  mov r12,r6
ram:00077ac6  ld.w 0x4[r10],r10
ram:00077aca  mov 0x77ad2,lp
ram:00077ad0  jmp [r10]
ram:00077ad2  cmp r0,r10
ram:00077ad4  be 0x00077aea
ram:00077ad6  mov r27,r17
ram:00077ad8  mov r17,r16
ram:00077ada  addi 0x6,r28,r15
ram:00077ade  ld.bu 0x0[r15],r14
ram:00077ae2  or r16,r14
ram:00077ae4  st.b r14,0x0[r15]
ram:00077ae8  br 0x00077b10
ram:00077aea  LAB_ram_00077aea: mov r27,r13
ram:00077aec  not r13,r12
ram:00077aee  addi 0x6,r28,r11
ram:00077af2  ld.bu 0x0[r11],r10
ram:00077af6  and r12,r10
ram:00077af8  st.b r10,0x0[r11]
ram:00077afc  br 0x00077b10
ram:00077afe  LAB_ram_00077afe: mov 0xf,r6
ram:00077b00  mov 0x2,r7
ram:00077b02  jarl 0x0002e1e8,lp
ram:00077b06  mov 0xd15c0,r6
ram:00077b0c  jarl 0x0002e230,lp
ram:00077b10  LAB_ram_00077b10: ld.w 0x10[sp],lp
ram:00077b14  ld.w 0x0[sp],r29
ram:00077b18  ld.w 0x4[sp],r28
ram:00077b1c  ld.w 0x8[sp],r27
ram:00077b20  ld.w 0xc[sp],r26
ram:00077b24  addi 0x14,sp,sp
ram:00077b28  jmp [lp]
*/
