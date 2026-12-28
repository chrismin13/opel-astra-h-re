// CTripDistance_DpidRequest @ ram:00073dd2  (336 bytes)

/* DPID 0D: distance, 0.1 km */

void CTripDistance_DpidRequest(int param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (param_3 != (undefined1 *)0x0) {
    iVar1 = CBcFunction_IsBcEnabled(param_1);
    if (param_2 == 0xc) {
      CCounterDistance_DpidRequest(param_1 + 0x74,0xc,param_3);
      if ((*(int *)(param_1 + 0x30) == 1) || (iVar1 == 0)) {
        *param_3 = 0;
        param_3[1] = 0;
      }
    }
    else if (param_2 == 0xd) {
      if (*(int *)(param_1 + 8) == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = 3;
      }
      uVar4 = *(uint *)(param_1 + 0x68);
      iVar2 = CBcFunction_GetUnits(param_1);
      if (((((*(int *)(param_1 + 0x30) == 4) || (*(int *)(param_1 + 0x30) == 5)) ||
           (*(int *)(param_1 + 0x30) == 7)) ||
          ((*(int *)(param_1 + 0x30) == 0 || (iVar3 = CBcFunction_IsBcEnabled(param_1), iVar3 == 0))
          )) || ((*(int *)(param_1 + 0x30) == 1 || (*(int *)(param_1 + 0x30) == 8)))) {
        uVar4 = 0;
      }
      else if ((iVar2 == 0) || (iVar2 == 1)) {
        uVar4 = uVar4 / 1000;
      }
      else {
        uVar4 = uVar4 / 0x649;
      }
      param_3[iVar1] = (char)uVar4;
      param_3[iVar1 + 1] = (char)(uVar4 >> 8);
      param_3[iVar1 + 2] = (char)(uVar4 >> 0x10);
    }
    else {
      log_begin(0xf,2);
      log_printf("TD: Unknown DPID id!\n");
    }
  }
  return;
}


/* ---- disassembly ----
ram:00073dd2  addi -0x18,sp,sp
ram:00073dd6  st.w lp,0x14[sp]
ram:00073dda  st.w r25,0x10[sp]
ram:00073dde  st.w r26,0xc[sp]
ram:00073de2  st.w r27,0x8[sp]
ram:00073de6  st.w r28,0x4[sp]
ram:00073dea  st.w r29,0x0[sp]
ram:00073dee  mov r6,r29
ram:00073df0  mov r7,r26
ram:00073df2  mov r8,r27
ram:00073df4  cmp r0,r27
ram:00073df6  bne 0x00073dfc
ram:00073df8  jr 0x00073f04
ram:00073dfc  LAB_ram_00073dfc: mov r29,r6
ram:00073dfe  jarl 0x0006f800,lp
ram:00073e02  mov r10,r28
ram:00073e04  mov r26,r10
ram:00073e06  cmp 0xc,r10
ram:00073e08  be 0x00073e10
ram:00073e0a  cmp 0xd,r10
ram:00073e0c  be 0x00073e38
ram:00073e0e  br 0x00073ef2
ram:00073e10  LAB_ram_00073e10: movea 0x74,r29,r6
ram:00073e14  mov r27,r8
ram:00073e16  mov 0xc,r7
ram:00073e18  jarl 0x0007a6ec,lp
ram:00073e1c  ld.w 0x30[r29],r17
ram:00073e20  cmp 0x1,r17
ram:00073e22  be 0x00073e2a
ram:00073e24  mov r28,r16
ram:00073e26  cmp r0,r16
ram:00073e28  bne 0x00073f04
ram:00073e2a  LAB_ram_00073e2a: st.b r0,0x0[r27]
ram:00073e2e  addi 0x1,r27,r15
ram:00073e32  st.b r0,0x0[r15]
ram:00073e36  br 0x00073f04
ram:00073e38  LAB_ram_00073e38: ld.w 0x8[r29],r14
ram:00073e3c  cmp r0,r14
ram:00073e3e  bne 0x00073e44
ram:00073e40  mov 0x0,r10
ram:00073e42  br 0x00073e46
ram:00073e44  LAB_ram_00073e44: mov 0x3,r10
ram:00073e46  LAB_ram_00073e46: mov r10,r26
ram:00073e48  ld.w 0x68[r29],r28
ram:00073e4c  mov r29,r6
ram:00073e4e  jarl 0x0006f63c,lp
ram:00073e52  mov r10,r25
ram:00073e54  ld.w 0x30[r29],r13
ram:00073e58  cmp 0x4,r13
ram:00073e5a  be 0x00073e8e
ram:00073e5c  ld.w 0x30[r29],r12
ram:00073e60  cmp 0x5,r12
ram:00073e62  be 0x00073e8e
ram:00073e64  ld.w 0x30[r29],r11
ram:00073e68  cmp 0x7,r11
ram:00073e6a  be 0x00073e8e
ram:00073e6c  ld.w 0x30[r29],r10
ram:00073e70  cmp r0,r10
ram:00073e72  be 0x00073e8e
ram:00073e74  mov r29,r6
ram:00073e76  jarl 0x0006f800,lp
ram:00073e7a  cmp r0,r10
ram:00073e7c  be 0x00073e8e
ram:00073e7e  ld.w 0x30[r29],r17
ram:00073e82  cmp 0x1,r17
ram:00073e84  be 0x00073e8e
ram:00073e86  ld.w 0x30[r29],r16
ram:00073e8a  cmp 0x8,r16
ram:00073e8c  bne 0x00073e92
ram:00073e8e  LAB_ram_00073e8e: mov 0x0,r28
ram:00073e90  br 0x00073eac
ram:00073e92  LAB_ram_00073e92: cmp r0,r25
ram:00073e94  be 0x00073e9a
ram:00073e96  cmp 0x1,r25
ram:00073e98  bne 0x00073ea4
ram:00073e9a  LAB_ram_00073e9a: movea 0x3e8,r0,r15
ram:00073e9e  divu r15,r28,r0
ram:00073ea2  br 0x00073eac
ram:00073ea4  LAB_ram_00073ea4: movea 0x649,r0,r14
ram:00073ea8  divu r14,r28,r0
ram:00073eac  LAB_ram_00073eac: mov r26,r13
ram:00073eae  add r27,r13
ram:00073eb0  andi 0xff,r28,r12
ram:00073eb4  mov r12,r11
ram:00073eb6  zxb r11
ram:00073eb8  st.b r11,0x0[r13]
ram:00073ebc  mov r26,r10
ram:00073ebe  addi 0x1,r10,r17
ram:00073ec2  mov r17,r16
ram:00073ec4  add r27,r16
ram:00073ec6  mov r28,r15
ram:00073ec8  shr 0x8,r15
ram:00073eca  andi 0xff,r15,r14
ram:00073ece  mov r14,r13
ram:00073ed0  zxb r13
ram:00073ed2  st.b r13,0x0[r16]
ram:00073ed6  mov r26,r12
ram:00073ed8  addi 0x2,r12,r11
ram:00073edc  mov r11,r10
ram:00073ede  add r27,r10
ram:00073ee0  mov r28,r17
ram:00073ee2  shr 0x10,r17
ram:00073ee4  andi 0xff,r17,r16
ram:00073ee8  mov r16,r15
ram:00073eea  zxb r15
ram:00073eec  st.b r15,0x0[r10]
ram:00073ef0  br 0x00073f04
ram:00073ef2  LAB_ram_00073ef2: mov 0xf,r6
ram:00073ef4  mov 0x2,r7
ram:00073ef6  jarl 0x0002e1d6,lp
ram:00073efa  mov 0xcf4c0,r6
ram:00073f00  jarl 0x0002e21e,lp
ram:00073f04  LAB_ram_00073f04: ld.w 0x14[sp],lp
ram:00073f08  ld.w 0x0[sp],r29
ram:00073f0c  ld.w 0x4[sp],r28
ram:00073f10  ld.w 0x8[sp],r27
ram:00073f14  ld.w 0xc[sp],r26
ram:00073f18  ld.w 0x10[sp],r25
ram:00073f1c  addi 0x18,sp,sp
ram:00073f20  jmp [lp]
*/
