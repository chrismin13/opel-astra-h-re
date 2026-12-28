// FUN_ram_000905c4 @ ram:000905c4  (474 bytes)

undefined4 FUN_ram_000905c4(undefined4 *param_1,undefined4 param_2,int param_3,ushort param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *local_18;
  
  uVar4 = 0;
  bVar1 = false;
  if (param_4 + 4 < 0xb) {
    if ((((param_3 == 1) || (param_3 == 0x12)) || (param_3 == 0x81)) ||
       ((param_3 == 0xa2 || (param_3 == 0xa4)))) {
      local_18 = param_1 + 0xf;
    }
    else {
      local_18 = param_1 + 7;
      bVar1 = true;
    }
    if ((*(char *)(param_1 + 0x14) == '\0') || (!bVar1)) {
      *param_1 = param_2;
      param_1[1] = param_3;
      *(ushort *)(param_1 + 2) = param_4;
      param_1[3] = *local_18 + 4;
      iVar2 = (**(code **)(param_1[0x1c] + 0x44))
                        ((undefined1 *)((int)*(short *)(param_1[0x1c] + 0x40) + (int)param_1),
                         param_1);
      if (iVar2 == 0) {
        uVar3 = FUN_ram_0002e9d0(param_1[0x17]);
        FUN_ram_0002ea64(uVar3,1);
        log_printf("RequestDataExchange: OnPreSendDataExchange failed");
      }
      else {
        uVar4 = 1;
        *(short *)(local_18 + 1) = *(short *)(param_1 + 2) + 4;
        *(undefined1 *)*local_18 = 0x46;
        *(undefined1 *)(*local_18 + 1) = *(undefined1 *)(param_1 + 0x16);
        *(undefined1 *)(*local_18 + 2) = *(undefined1 *)param_1;
        *(undefined1 *)(*local_18 + 3) = *(undefined1 *)(param_1 + 1);
        cs_post_message(0x5f,&local_18,4);
        if (bVar1) {
          *(undefined1 *)((int)param_1 + 0x51) = 3;
          *(undefined1 *)(param_1 + 0x14) = 1;
          uVar3 = FUN_ram_000089ea();
          FUN_ram_0003a7de(0xfc,400,uVar3);
        }
        (**(code **)(param_1[0x1c] + 0x4c))
                  ((undefined1 *)((int)*(short *)(param_1[0x1c] + 0x48) + (int)param_1),param_1);
      }
    }
    else {
      uVar3 = FUN_ram_0002e9d0(param_1[0x17]);
      FUN_ram_0002ea64(uVar3,1);
      log_printf("RequestDataExchange: Dropped request FU data exchange due to pending message");
    }
  }
  else {
    uVar3 = FUN_ram_0002e9d0(param_1[0x17]);
    FUN_ram_0002ea64(uVar3,1);
    log_printf("RequestDataExchange: Requested buffer size %d too large",(uint)param_4);
  }
  return uVar4;
}


/* ---- disassembly ----
ram:000905c4  addi -0x18,sp,sp
ram:000905c8  st.w lp,0x14[sp]
ram:000905cc  st.w r26,0x10[sp]
ram:000905d0  st.w r27,0xc[sp]
ram:000905d4  st.w r28,0x8[sp]
ram:000905d8  st.w r29,0x4[sp]
ram:000905dc  mov r6,r29
ram:000905de  mov r7,r10
ram:000905e0  mov r9,r28
ram:000905e2  zxh r28
ram:000905e4  mov 0x0,r26
ram:000905e6  mov 0x0,r27
ram:000905e8  mov r28,r17
ram:000905ea  addi 0x4,r17,r16
ram:000905ee  cmp 0xa,r16
ram:000905f0  ble 0x000905f6
ram:000905f2  jr 0x0009075e
ram:000905f6  LAB_ram_000905f6: cmp 0x1,r8
ram:000905f8  be 0x00090612
ram:000905fa  addi -0x12,r8,r0
ram:000905fe  be 0x00090612
ram:00090600  addi -0x81,r8,r0
ram:00090604  be 0x00090612
ram:00090606  addi -0xa2,r8,r0
ram:0009060a  be 0x00090612
ram:0009060c  addi -0xa4,r8,r0
ram:00090610  bne 0x0009061c
ram:00090612  LAB_ram_00090612: movea 0x3c,r29,r15
ram:00090616  st.w r15,0x0[sp]
ram:0009061a  br 0x00090626
ram:0009061c  LAB_ram_0009061c: movea 0x1c,r29,r14
ram:00090620  st.w r14,0x0[sp]
ram:00090624  mov 0x1,r27
ram:00090626  LAB_ram_00090626: ld.bu 0x50[r29],r13
ram:0009062a  cmp r0,r13
ram:0009062c  be 0x00090638
ram:0009062e  mov r27,r12
ram:00090630  cmp r0,r12
ram:00090632  be 0x00090638
ram:00090634  jr 0x00090742
ram:00090638  LAB_ram_00090638: st.w r10,0x0[r29]
ram:0009063c  st.w r8,0x4[r29]
ram:00090640  st.h r28,0x8[r29]
ram:00090644  ld.w 0x0[sp],r10
ram:00090648  ld.w 0x0[r10],r11
ram:0009064c  add 0x4,r11
ram:0009064e  st.w r11,0xc[r29]
ram:00090652  ld.w 0x70[r29],r10
ram:00090656  addi 0x40,r10,r10
ram:0009065a  ld.h 0x0[r10],r16
ram:0009065e  mov r16,r17
ram:00090660  add r29,r17
ram:00090662  mov r17,r6
ram:00090664  mov r29,r7
ram:00090666  ld.w 0x4[r10],r15
ram:0009066a  mov 0x90672,lp
ram:00090670  jmp [r15]
ram:00090672  cmp r0,r10
ram:00090674  be 0x00090726
ram:00090676  mov 0x1,r26
ram:00090678  ld.w 0x0[sp],r14
ram:0009067c  ld.hu 0x8[r29],r13
ram:00090680  addi 0x4,r13,r12
ram:00090684  mov r12,r11
ram:00090686  zxh r11
ram:00090688  st.h r11,0x4[r14]
ram:0009068c  ld.w 0x0[sp],r10
ram:00090690  ld.w 0x0[r10],r17
ram:00090694  movea 0x46,r0,r16
ram:00090698  st.b r16,0x0[r17]
ram:0009069c  ld.w 0x0[sp],r14
ram:000906a0  ld.w 0x0[r14],r15
ram:000906a4  add 0x1,r15
ram:000906a6  ld.bu 0x58[r29],r13
ram:000906aa  st.b r13,0x0[r15]
ram:000906ae  ld.w 0x0[sp],r11
ram:000906b2  ld.w 0x0[r11],r12
ram:000906b6  add 0x2,r12
ram:000906b8  ld.bu 0x0[r29],r10
ram:000906bc  st.b r10,0x0[r12]
ram:000906c0  ld.w 0x0[sp],r16
ram:000906c4  ld.w 0x0[r16],r17
ram:000906c8  add 0x3,r17
ram:000906ca  ld.bu 0x4[r29],r15
ram:000906ce  st.b r15,0x0[r17]
ram:000906d2  movea 0x0,sp,r7
ram:000906d6  movea 0x5f,r0,r6
ram:000906da  mov 0x4,r8
ram:000906dc  jarl 0x0003a250,lp
ram:000906e0  mov r27,r14
ram:000906e2  cmp r0,r14
ram:000906e4  be 0x00090704
ram:000906e6  mov 0x3,r13
ram:000906e8  st.b r13,0x51[r29]
ram:000906ec  mov 0x1,r12
ram:000906ee  st.b r12,0x50[r29]
ram:000906f2  jarl 0x000089ea,lp
ram:000906f6  mov r10,r8
ram:000906f8  movea 0xfc,r0,r6
ram:000906fc  movea 0x190,r0,r7
ram:00090700  jarl 0x0003a7de,lp
ram:00090704  LAB_ram_00090704: ld.w 0x70[r29],r12
ram:00090708  addi 0x48,r12,r12
ram:0009070c  ld.h 0x0[r12],r10
ram:00090710  mov r10,r11
ram:00090712  add r29,r11
ram:00090714  mov r11,r6
ram:00090716  mov r29,r7
ram:00090718  ld.w 0x4[r12],r17
ram:0009071c  mov 0x90724,lp
ram:00090722  jmp [r17]
ram:00090724  br 0x0009077c
ram:00090726  LAB_ram_00090726: ld.w 0x5c[r29],r6
ram:0009072a  jarl 0x0002e9d0,lp
ram:0009072e  mov r10,r6
ram:00090730  mov 0x1,r7
ram:00090732  jarl 0x0002ea64,lp
ram:00090736  mov 0xd9ef4,r6
ram:0009073c  jarl 0x0002eac0,lp
ram:00090740  br 0x0009077c
ram:00090742  LAB_ram_00090742: ld.w 0x5c[r29],r6
ram:00090746  jarl 0x0002e9d0,lp
ram:0009074a  mov r10,r6
ram:0009074c  mov 0x1,r7
ram:0009074e  jarl 0x0002ea64,lp
ram:00090752  mov 0xd9f28,r6
ram:00090758  jarl 0x0002eac0,lp
ram:0009075c  br 0x0009077c
ram:0009075e  LAB_ram_0009075e: ld.w 0x5c[r29],r6
ram:00090762  jarl 0x0002e9d0,lp
ram:00090766  mov r10,r6
ram:00090768  mov 0x1,r7
ram:0009076a  jarl 0x0002ea64,lp
ram:0009076e  mov r28,r16
ram:00090770  mov r16,r7
ram:00090772  mov 0xd9ebc,r6
ram:00090778  jarl 0x0002eac0,lp
ram:0009077c  LAB_ram_0009077c: mov r26,r15
ram:0009077e  mov r15,r11
ram:00090780  zxb r11
ram:00090782  mov r11,r10
ram:00090784  ld.w 0x14[sp],lp
ram:00090788  ld.w 0x4[sp],r29
ram:0009078c  ld.w 0x8[sp],r28
ram:00090790  ld.w 0xc[sp],r27
ram:00090794  ld.w 0x10[sp],r26
ram:00090798  addi 0x18,sp,sp
ram:0009079c  jmp [lp]
*/
