// FUN_ram_00053384 @ ram:00053384  (490 bytes)

undefined4 FUN_ram_00053384(undefined4 param_1,undefined1 param_2,int param_3,uint param_4)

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
  iVar2 = FUN_ram_0006f384(param_2);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    for (; uVar7 < param_4; uVar7 = uVar7 + (uint)*(byte *)(iVar2 + 1) * 2 + 2 & 0xffff) {
      if (param_4 <= uVar7 + 1) {
        uVar3 = FUN_ram_0003c7e0();
        FUN_ram_0002ed06(uVar3,2);
        log_printf("Infostring length field is beyond WODData end");
        return 0;
      }
      iVar2 = uVar7 + param_3;
      uVar6 = (uint)*(byte *)(iVar2 + 1);
      if (param_4 < uVar7 + uVar6 * 2 + 2) {
        uVar3 = FUN_ram_0003c7e0();
        FUN_ram_0002ed06(uVar3,2);
        log_printf("Infostring exceeds WODData length");
        return 0;
      }
      bVar1 = *(byte *)(uVar7 + param_3);
      uVar8 = (uint)bVar1;
      if ((uVar8 - 0x36 < 0x4a) || ((0x7f < uVar8 && (0x34 < (int)(uVar8 - 0x80) && uVar8 != 0xb5)))
         ) {
        uVar3 = FUN_ram_0003c7e0();
        FUN_ram_0002ed06(uVar3,2);
        log_printf("Illegal infostring type: 0x%x",uVar8);
        return 0;
      }
      pbVar4 = (byte *)FUN_ram_00052fcc(&DAT_ram_010255b0,param_2,uVar8);
      if (pbVar4 == (byte *)0x0) {
        uVar3 = FUN_ram_0003c7e0();
        FUN_ram_0002ed06(uVar3,2);
        log_printf("Infostring type (0x%x) not valid for this FU (0x%x)",uVar8,param_2);
        return 0;
      }
      if (*pbVar4 < uVar6) {
        uVar3 = FUN_ram_0003c7e0();
        FUN_ram_0002ed06(uVar3,2);
        log_printf("Illegal length (%d) for infostring type: 0x%x length truncated to (%d)",uVar6,
                   uVar8,*pbVar4);
        uVar6 = (uint)*pbVar4;
      }
      *(undefined4 *)(pbVar4 + 4) = DAT_ram_01044de0;
      FUN_ram_000530d2(pbVar4,iVar2 + 2,uVar6,param_2,uVar8);
      if ((bVar1 & 0x80) == 0) {
        piVar5 = (int *)FUN_ram_0005073e();
        (**(code **)(*piVar5 + 0x14))((int)*(short *)(*piVar5 + 0x10) + (int)piVar5,param_2,uVar8);
      }
      else {
        piVar5 = (int *)FUN_ram_0005073e();
        (**(code **)(*piVar5 + 0x2c))((int)*(short *)(*piVar5 + 0x28) + (int)piVar5,param_2,uVar8);
      }
    }
    uVar3 = 1;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00053384  addi -0x28,sp,sp
ram:00053388  st.w lp,0x24[sp]
ram:0005338c  st.w r22,0x20[sp]
ram:00053390  st.w r23,0x1c[sp]
ram:00053394  st.w r24,0x18[sp]
ram:00053398  st.w r25,0x14[sp]
ram:0005339c  st.w r26,0x10[sp]
ram:000533a0  st.w r27,0xc[sp]
ram:000533a4  st.w r28,0x8[sp]
ram:000533a8  st.w r29,0x4[sp]
ram:000533ac  mov r7,r27
ram:000533ae  zxb r27
ram:000533b0  mov r8,r22
ram:000533b2  mov r9,r23
ram:000533b4  zxh r23
ram:000533b6  mov 0x0,r28
ram:000533b8  mov r27,r6
ram:000533ba  jarl 0x0006f384,lp
ram:000533be  cmp r0,r10
ram:000533c0  bne 0x000533c6
ram:000533c2  jr 0x00053544
ram:000533c6  LAB_ram_000533c6: jr 0x0005353a
ram:000533ca  LAB_ram_000533ca: addi 0x1,r28,r14
ram:000533ce  cmp r23,r14
ram:000533d0  blt 0x000533ee
ram:000533d2  jarl 0x0003c7e0,lp
ram:000533d6  mov r10,r6
ram:000533d8  mov 0x2,r7
ram:000533da  jarl 0x0002ed06,lp
ram:000533de  mov 0xce1fc,r6
ram:000533e4  jarl 0x0002ed62,lp
ram:000533e8  mov 0x0,r10
ram:000533ea  jr 0x00053544
ram:000533ee  LAB_ram_000533ee: mov r28,r25
ram:000533f0  add r22,r25
ram:000533f2  ld.bu 0x1[r25],r24
ram:000533f6  mov r28,r17
ram:000533f8  mov r24,r11
ram:000533fa  shl 0x1,r11
ram:000533fc  add r11,r17
ram:000533fe  addi 0x2,r17,r15
ram:00053402  cmp r23,r15
ram:00053404  ble 0x00053422
ram:00053406  jarl 0x0003c7e0,lp
ram:0005340a  mov r10,r6
ram:0005340c  mov 0x2,r7
ram:0005340e  jarl 0x0002ed06,lp
ram:00053412  mov 0xce22c,r6
ram:00053418  jarl 0x0002ed62,lp
ram:0005341c  mov 0x0,r10
ram:0005341e  jr 0x00053544
ram:00053422  LAB_ram_00053422: mov r28,r13
ram:00053424  add r22,r13
ram:00053426  ld.bu 0x0[r13],r29
ram:0005342a  addi -0x36,r29,r12
ram:0005342e  addi -0x4a,r12,r0
ram:00053432  bnc 0x00053444
ram:00053434  addi -0x80,r29,r0
ram:00053438  bnc 0x00053460
ram:0005343a  addi -0x80,r29,r17
ram:0005343e  addi -0x35,r17,r0
ram:00053442  ble 0x00053460
ram:00053444  LAB_ram_00053444: jarl 0x0003c7e0,lp
ram:00053448  mov r10,r6
ram:0005344a  mov 0x2,r7
ram:0005344c  jarl 0x0002ed06,lp
ram:00053450  mov r29,r7
ram:00053452  mov 0xce250,r6
ram:00053458  jarl 0x0002ed62,lp
ram:0005345c  mov 0x0,r10
ram:0005345e  br 0x00053544
ram:00053460  LAB_ram_00053460: mov r27,r7
ram:00053462  mov r29,r8
ram:00053464  mov 0x10255b0,r6
ram:0005346a  jarl 0x00052fcc,lp
ram:0005346e  mov r10,r26
ram:00053470  cmp r0,r26
ram:00053472  bne 0x00053492
ram:00053474  jarl 0x0003c7e0,lp
ram:00053478  mov r10,r6
ram:0005347a  mov 0x2,r7
ram:0005347c  jarl 0x0002ed06,lp
ram:00053480  mov r29,r7
ram:00053482  mov r27,r8
ram:00053484  mov 0xce1c8,r6
ram:0005348a  jarl 0x0002ed62,lp
ram:0005348e  mov 0x0,r10
ram:00053490  br 0x00053544
ram:00053492  LAB_ram_00053492: ld.bu 0x0[r26],r10
ram:00053496  cmp r10,r24
ram:00053498  bnh 0x000534bc
ram:0005349a  jarl 0x0003c7e0,lp
ram:0005349e  mov r10,r6
ram:000534a0  mov 0x2,r7
ram:000534a2  jarl 0x0002ed06,lp
ram:000534a6  ld.bu 0x0[r26],r9
ram:000534aa  mov r24,r7
ram:000534ac  mov r29,r8
ram:000534ae  mov 0xce270,r6
ram:000534b4  jarl 0x0002ed62,lp
ram:000534b8  ld.bu 0x0[r26],r24
ram:000534bc  LAB_ram_000534bc: addi 0x2,r25,r7
ram:000534c0  movhi 0x104,r0,r10
ram:000534c4  ld.w 0x4de0[r10],r10
ram:000534c8  mov r26,r6
ram:000534ca  mov r24,r8
ram:000534cc  mov r27,r9
ram:000534ce  st.w r10,0x4[r26]
ram:000534d2  st.w r29,0x0[sp]
ram:000534d6  jarl 0x000530d2,lp
ram:000534da  andi 0x80,r29,r11
ram:000534de  be 0x00053506
ram:000534e0  jarl 0x0005073e,lp
ram:000534e4  ld.w 0x0[r10],r13
ram:000534e8  mov r27,r11
ram:000534ea  ld.h 0x28[r13],r12
ram:000534ee  ld.w 0x2c[r13],r17
ram:000534f2  mov r11,r7
ram:000534f4  mov 0x53504,lp
ram:000534fa  mov r12,r6
ram:000534fc  add r10,r6
ram:000534fe  mov r29,r10
ram:00053500  mov r10,r8
ram:00053502  jmp [r17]
ram:00053504  br 0x0005352c
ram:00053506  LAB_ram_00053506: jarl 0x0005073e,lp
ram:0005350a  mov r10,r11
ram:0005350c  ld.w 0x0[r11],r10
ram:00053510  mov r27,r14
ram:00053512  mov r14,r7
ram:00053514  ld.h 0x10[r10],r15
ram:00053518  ld.w 0x14[r10],r12
ram:0005351c  mov 0x5352c,lp
ram:00053522  mov r29,r13
ram:00053524  mov r15,r6
ram:00053526  add r11,r6
ram:00053528  mov r13,r8
ram:0005352a  jmp [r12]
ram:0005352c  LAB_ram_0005352c: ld.bu 0x1[r25],r17
ram:00053530  shl 0x1,r17
ram:00053532  addi 0x2,r17,r16
ram:00053536  add r16,r28
ram:00053538  zxh r28
ram:0005353a  LAB_ram_0005353a: cmp r23,r28
ram:0005353c  bnc 0x00053542
ram:0005353e  jr 0x000533ca
ram:00053542  LAB_ram_00053542: mov 0x1,r10
ram:00053544  LAB_ram_00053544: ld.w 0x20[sp],r22
ram:00053548  ld.w 0x1c[sp],r23
ram:0005354c  ld.w 0x18[sp],r24
ram:00053550  ld.w 0x14[sp],r25
ram:00053554  ld.w 0x10[sp],r26
ram:00053558  ld.w 0xc[sp],r27
ram:0005355c  ld.w 0x8[sp],r28
ram:00053560  ld.w 0x4[sp],r29
ram:00053564  ld.w 0x24[sp],lp
ram:00053568  addi 0x28,sp,sp
ram:0005356c  jmp [lp]
*/
