// FUN_ram_000533be @ ram:000533be  (490 bytes)

undefined4 FUN_ram_000533be(undefined4 param_1,undefined1 param_2,int param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  param_4 = param_4 & 0xffff;
  uVar7 = 0;
  iVar2 = FUN_ram_0006f440(param_2);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    for (; uVar7 < param_4; uVar7 = uVar7 + (uint)*(byte *)(iVar2 + 1) * 2 + 2 & 0xffff) {
      if (param_4 <= uVar7 + 1) {
        uVar3 = FUN_ram_0003c54a();
        FUN_ram_0002ea64(uVar3,2);
        log_printf("Infostring length field is beyond WODData end");
        return 0;
      }
      iVar2 = uVar7 + param_3;
      uVar6 = (uint)*(byte *)(iVar2 + 1);
      if (param_4 < uVar7 + uVar6 * 2 + 2) {
        uVar3 = FUN_ram_0003c54a();
        FUN_ram_0002ea64(uVar3,2);
        log_printf("Infostring exceeds WODData length");
        return 0;
      }
      bVar1 = *(byte *)(uVar7 + param_3);
      uVar8 = (uint)bVar1;
      if ((uVar8 - 0x36 < 0x4a) || ((0x7f < uVar8 && (0x34 < (int)(uVar8 - 0x80) && uVar8 != 0xb5)))
         ) {
        uVar3 = FUN_ram_0003c54a();
        FUN_ram_0002ea64(uVar3,2);
        log_printf("Illegal infostring type: 0x%x",uVar8);
        return 0;
      }
      pbVar4 = (byte *)FUN_ram_00053006(&DAT_ram_010255b4,param_2,uVar8);
      if (pbVar4 == (byte *)0x0) {
        uVar3 = FUN_ram_0003c54a();
        FUN_ram_0002ea64(uVar3,2);
        log_printf("Infostring type (0x%x) not valid for this FU (0x%x)",uVar8,param_2);
        return 0;
      }
      if (*pbVar4 < uVar6) {
        uVar3 = FUN_ram_0003c54a();
        FUN_ram_0002ea64(uVar3,2);
        log_printf("Illegal length (%d) for infostring type: 0x%x length truncated to (%d)",uVar6,
                   uVar8,*pbVar4);
        uVar6 = (uint)*pbVar4;
      }
      *(undefined4 *)(pbVar4 + 4) = DAT_ram_01045708;
      FUN_ram_0005310c(pbVar4,iVar2 + 2,uVar6,param_2,uVar8);
      if ((bVar1 & 0x80) == 0) {
        piVar5 = (int *)FUN_ram_00050760();
        (**(code **)(*piVar5 + 0x14))((int)*(short *)(*piVar5 + 0x10) + (int)piVar5,param_2,uVar8);
      }
      else {
        piVar5 = (int *)FUN_ram_00050760();
        (**(code **)(*piVar5 + 0x2c))((int)*(short *)(*piVar5 + 0x28) + (int)piVar5,param_2,uVar8);
      }
    }
    uVar3 = 1;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:000533be  addi -0x28,sp,sp
ram:000533c2  st.w lp,0x24[sp]
ram:000533c6  st.w r22,0x20[sp]
ram:000533ca  st.w r23,0x1c[sp]
ram:000533ce  st.w r24,0x18[sp]
ram:000533d2  st.w r25,0x14[sp]
ram:000533d6  st.w r26,0x10[sp]
ram:000533da  st.w r27,0xc[sp]
ram:000533de  st.w r28,0x8[sp]
ram:000533e2  st.w r29,0x4[sp]
ram:000533e6  mov r7,r27
ram:000533e8  zxb r27
ram:000533ea  mov r8,r22
ram:000533ec  mov r9,r23
ram:000533ee  zxh r23
ram:000533f0  mov 0x0,r28
ram:000533f2  mov r27,r6
ram:000533f4  jarl 0x0006f440,lp
ram:000533f8  cmp r0,r10
ram:000533fa  bne 0x00053400
ram:000533fc  jr 0x0005357e
ram:00053400  LAB_ram_00053400: jr 0x00053574
ram:00053404  LAB_ram_00053404: addi 0x1,r28,r14
ram:00053408  cmp r23,r14
ram:0005340a  blt 0x00053428
ram:0005340c  jarl 0x0003c54a,lp
ram:00053410  mov r10,r6
ram:00053412  mov 0x2,r7
ram:00053414  jarl 0x0002ea64,lp
ram:00053418  mov 0xcf220,r6
ram:0005341e  jarl 0x0002eac0,lp
ram:00053422  mov 0x0,r10
ram:00053424  jr 0x0005357e
ram:00053428  LAB_ram_00053428: mov r28,r25
ram:0005342a  add r22,r25
ram:0005342c  ld.bu 0x1[r25],r24
ram:00053430  mov r28,r17
ram:00053432  mov r24,r11
ram:00053434  shl 0x1,r11
ram:00053436  add r11,r17
ram:00053438  addi 0x2,r17,r15
ram:0005343c  cmp r23,r15
ram:0005343e  ble 0x0005345c
ram:00053440  jarl 0x0003c54a,lp
ram:00053444  mov r10,r6
ram:00053446  mov 0x2,r7
ram:00053448  jarl 0x0002ea64,lp
ram:0005344c  mov 0xcf250,r6
ram:00053452  jarl 0x0002eac0,lp
ram:00053456  mov 0x0,r10
ram:00053458  jr 0x0005357e
ram:0005345c  LAB_ram_0005345c: mov r28,r13
ram:0005345e  add r22,r13
ram:00053460  ld.bu 0x0[r13],r29
ram:00053464  addi -0x36,r29,r12
ram:00053468  addi -0x4a,r12,r0
ram:0005346c  bnc 0x0005347e
ram:0005346e  addi -0x80,r29,r0
ram:00053472  bnc 0x0005349a
ram:00053474  addi -0x80,r29,r17
ram:00053478  addi -0x35,r17,r0
ram:0005347c  ble 0x0005349a
ram:0005347e  LAB_ram_0005347e: jarl 0x0003c54a,lp
ram:00053482  mov r10,r6
ram:00053484  mov 0x2,r7
ram:00053486  jarl 0x0002ea64,lp
ram:0005348a  mov r29,r7
ram:0005348c  mov 0xcf274,r6
ram:00053492  jarl 0x0002eac0,lp
ram:00053496  mov 0x0,r10
ram:00053498  br 0x0005357e
ram:0005349a  LAB_ram_0005349a: mov r27,r7
ram:0005349c  mov r29,r8
ram:0005349e  mov 0x10255b4,r6
ram:000534a4  jarl 0x00053006,lp
ram:000534a8  mov r10,r26
ram:000534aa  cmp r0,r26
ram:000534ac  bne 0x000534cc
ram:000534ae  jarl 0x0003c54a,lp
ram:000534b2  mov r10,r6
ram:000534b4  mov 0x2,r7
ram:000534b6  jarl 0x0002ea64,lp
ram:000534ba  mov r29,r7
ram:000534bc  mov r27,r8
ram:000534be  mov 0xcf1ec,r6
ram:000534c4  jarl 0x0002eac0,lp
ram:000534c8  mov 0x0,r10
ram:000534ca  br 0x0005357e
ram:000534cc  LAB_ram_000534cc: ld.bu 0x0[r26],r10
ram:000534d0  cmp r10,r24
ram:000534d2  bnh 0x000534f6
ram:000534d4  jarl 0x0003c54a,lp
ram:000534d8  mov r10,r6
ram:000534da  mov 0x2,r7
ram:000534dc  jarl 0x0002ea64,lp
ram:000534e0  ld.bu 0x0[r26],r9
ram:000534e4  mov r24,r7
ram:000534e6  mov r29,r8
ram:000534e8  mov 0xcf294,r6
ram:000534ee  jarl 0x0002eac0,lp
ram:000534f2  ld.bu 0x0[r26],r24
ram:000534f6  LAB_ram_000534f6: addi 0x2,r25,r7
ram:000534fa  movhi 0x104,r0,r10
ram:000534fe  ld.w 0x5708[r10],r10
ram:00053502  mov r26,r6
ram:00053504  mov r24,r8
ram:00053506  mov r27,r9
ram:00053508  st.w r10,0x4[r26]
ram:0005350c  st.w r29,0x0[sp]
ram:00053510  jarl 0x0005310c,lp
ram:00053514  andi 0x80,r29,r11
ram:00053518  be 0x00053540
ram:0005351a  jarl 0x00050760,lp
ram:0005351e  ld.w 0x0[r10],r13
ram:00053522  mov r27,r11
ram:00053524  ld.h 0x28[r13],r12
ram:00053528  ld.w 0x2c[r13],r17
ram:0005352c  mov r11,r7
ram:0005352e  mov 0x5353e,lp
ram:00053534  mov r12,r6
ram:00053536  add r10,r6
ram:00053538  mov r29,r10
ram:0005353a  mov r10,r8
ram:0005353c  jmp [r17]
ram:0005353e  br 0x00053566
ram:00053540  LAB_ram_00053540: jarl 0x00050760,lp
ram:00053544  mov r10,r11
ram:00053546  ld.w 0x0[r11],r10
ram:0005354a  mov r27,r14
ram:0005354c  mov r14,r7
ram:0005354e  ld.h 0x10[r10],r15
ram:00053552  ld.w 0x14[r10],r12
ram:00053556  mov 0x53566,lp
ram:0005355c  mov r29,r13
ram:0005355e  mov r15,r6
ram:00053560  add r11,r6
ram:00053562  mov r13,r8
ram:00053564  jmp [r12]
ram:00053566  LAB_ram_00053566: ld.bu 0x1[r25],r17
ram:0005356a  shl 0x1,r17
ram:0005356c  addi 0x2,r17,r16
ram:00053570  add r16,r28
ram:00053572  zxh r28
ram:00053574  LAB_ram_00053574: cmp r23,r28
ram:00053576  bnc 0x0005357c
ram:00053578  jr 0x00053404
ram:0005357c  LAB_ram_0005357c: mov 0x1,r10
ram:0005357e  LAB_ram_0005357e: ld.w 0x20[sp],r22
ram:00053582  ld.w 0x1c[sp],r23
ram:00053586  ld.w 0x18[sp],r24
ram:0005358a  ld.w 0x14[sp],r25
ram:0005358e  ld.w 0x10[sp],r26
ram:00053592  ld.w 0xc[sp],r27
ram:00053596  ld.w 0x8[sp],r28
ram:0005359a  ld.w 0x4[sp],r29
ram:0005359e  ld.w 0x24[sp],lp
ram:000535a2  addi 0x28,sp,sp
ram:000535a6  jmp [lp]
*/
