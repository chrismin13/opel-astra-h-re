// FUN_ram_0006eefc @ ram:0006eefc  (468 bytes)

undefined4 FUN_ram_0006eefc(undefined1 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  char cStack_1d;
  undefined2 auStack_1c [2];
  int iStack_18;
  
  uVar4 = 0;
  iVar5 = 0;
  if (param_1 != (undefined1 *)0x0) {
    uVar1 = *param_1;
    iVar2 = FUN_ram_0006e6aa(uVar1,&cStack_1d,&iStack_18);
    if (iVar2 == 0) {
      FUN_ram_0002ed06(DAT_ram_01029db0,1);
      log_printf("FU was not found in the addresstable\n");
      uVar4 = 2;
    }
    else if (cStack_1d == '\0') {
      iVar5 = FUN_ram_0006e736(uVar1,auStack_1c);
      if (iVar5 == 0) {
        FUN_ram_0002ed06(DAT_ram_01029db0,1);
        log_printf("Node id not found in FURUCOM_Fu2Node mapping\n");
        uVar4 = 2;
      }
      else {
        iVar5 = FUN_ram_0006f4a6();
        if (iVar5 == 0) {
          iVar5 = FUN_ram_0006f578();
          if (iVar5 == 0) {
            iVar5 = FUN_ram_0006f53e();
            if (iVar5 == 0) {
              FUN_ram_0006f598(param_1,auStack_1c[0]);
            }
            else {
              FUN_ram_0002ed06(DAT_ram_01029db0,1);
              log_printf("Dropped display response. Out of buffers.\n");
            }
          }
          else {
            FUN_ram_0006f598(param_1,auStack_1c[0]);
            uVar3 = FUN_ram_0006f47a();
            FUN_ram_0006f3ae(uVar3);
          }
        }
        else {
          FUN_ram_0006f598(param_1,auStack_1c[0]);
          uVar3 = FUN_ram_0006f47a();
          FUN_ram_0006f3ae(uVar3);
          FUN_ram_0002ed06(DAT_ram_01029db0,2);
          log_printf("Dropped display response. Timeout on confirmation.\n");
        }
      }
    }
    else {
      if (iStack_18 == 5) {
        iVar5 = FUN_ram_0003a638(0x5c,param_1,7);
      }
      else if (iStack_18 == 0xf) {
        iVar5 = FUN_ram_0003a638(0x53,param_1,7);
      }
      else if (iStack_18 == 0x10) {
        iVar5 = FUN_ram_0003a638(0x5b,param_1,7);
      }
      else if (iStack_18 == 6) {
        iVar5 = FUN_ram_0003a638(0x54,param_1,7);
      }
      else {
        FUN_ram_0002ed06(DAT_ram_01029db0,2);
        log_printf("Local FU id 0x%x not known by COMMSERVICE (no CS_ID)\n",uVar1);
      }
      if (iVar5 == 0) {
        uVar4 = 2;
      }
      else {
        uVar4 = 0;
      }
    }
  }
  return uVar4;
}


/* ---- disassembly ----
ram:0006eefc  addi -0x20,sp,sp
ram:0006ef00  st.w lp,0x1c[sp]
ram:0006ef04  st.w r26,0x18[sp]
ram:0006ef08  st.w r27,0x14[sp]
ram:0006ef0c  st.w r28,0x10[sp]
ram:0006ef10  st.w r29,0xc[sp]
ram:0006ef14  mov r6,r29
ram:0006ef16  mov 0x0,r27
ram:0006ef18  mov 0x0,r28
ram:0006ef1a  cmp r0,r29
ram:0006ef1c  bne 0x0006ef22
ram:0006ef1e  jr 0x0006f0b0
ram:0006ef22  LAB_ram_0006ef22: ld.bu 0x0[r29],r26
ram:0006ef26  mov r26,r17
ram:0006ef28  zxb r17
ram:0006ef2a  mov r17,r16
ram:0006ef2c  mov r16,r6
ram:0006ef2e  movea 0x3,sp,r7
ram:0006ef32  movea 0x8,sp,r8
ram:0006ef36  jarl 0x0006e6aa,lp
ram:0006ef3a  cmp r0,r10
ram:0006ef3c  bne 0x0006ef42
ram:0006ef3e  jr 0x0006f096
ram:0006ef42  LAB_ram_0006ef42: ld.bu 0x3[sp],r15
ram:0006ef46  cmp r0,r15
ram:0006ef48  be 0x0006efde
ram:0006ef4a  ld.w 0x8[sp],r14
ram:0006ef4e  cmp 0x5,r14
ram:0006ef50  bne 0x0006ef64
ram:0006ef52  mov r29,r7
ram:0006ef54  movea 0x5c,r0,r6
ram:0006ef58  mov 0x7,r8
ram:0006ef5a  jarl 0x0003a638,lp
ram:0006ef5e  mov r10,r11
ram:0006ef60  mov r11,r28
ram:0006ef62  br 0x0006efce
ram:0006ef64  LAB_ram_0006ef64: ld.w 0x8[sp],r13
ram:0006ef68  cmp 0xf,r13
ram:0006ef6a  bne 0x0006ef7e
ram:0006ef6c  mov r29,r7
ram:0006ef6e  movea 0x53,r0,r6
ram:0006ef72  mov 0x7,r8
ram:0006ef74  jarl 0x0003a638,lp
ram:0006ef78  mov r10,r11
ram:0006ef7a  mov r11,r28
ram:0006ef7c  br 0x0006efce
ram:0006ef7e  LAB_ram_0006ef7e: ld.w 0x8[sp],r12
ram:0006ef82  addi -0x10,r12,r0
ram:0006ef86  bne 0x0006ef9a
ram:0006ef88  mov r29,r7
ram:0006ef8a  movea 0x5b,r0,r6
ram:0006ef8e  mov 0x7,r8
ram:0006ef90  jarl 0x0003a638,lp
ram:0006ef94  mov r10,r11
ram:0006ef96  mov r11,r28
ram:0006ef98  br 0x0006efce
ram:0006ef9a  LAB_ram_0006ef9a: ld.w 0x8[sp],r11
ram:0006ef9e  cmp 0x6,r11
ram:0006efa0  bne 0x0006efb4
ram:0006efa2  mov r29,r7
ram:0006efa4  movea 0x54,r0,r6
ram:0006efa8  mov 0x7,r8
ram:0006efaa  jarl 0x0003a638,lp
ram:0006efae  mov r10,r11
ram:0006efb0  mov r11,r28
ram:0006efb2  br 0x0006efce
ram:0006efb4  LAB_ram_0006efb4: movhi 0x103,r0,r6
ram:0006efb8  ld.w -0x6250[r6],r6
ram:0006efbc  mov 0x2,r7
ram:0006efbe  jarl 0x0002ed06,lp
ram:0006efc2  mov r26,r7
ram:0006efc4  mov 0xd2efe,r6
ram:0006efca  jarl 0x0002ed62,lp
ram:0006efce  LAB_ram_0006efce: mov r28,r10
ram:0006efd0  cmp r0,r10
ram:0006efd2  be 0x0006efd8
ram:0006efd4  mov 0x0,r11
ram:0006efd6  br 0x0006efda
ram:0006efd8  LAB_ram_0006efd8: mov 0x2,r11
ram:0006efda  LAB_ram_0006efda: mov r11,r27
ram:0006efdc  br 0x0006f0b0
ram:0006efde  LAB_ram_0006efde: mov r26,r6
ram:0006efe0  movea 0x4,sp,r7
ram:0006efe4  jarl 0x0006e736,lp
ram:0006efe8  cmp r0,r10
ram:0006efea  be 0x0006f07a
ram:0006efec  jarl 0x0006f4a6,lp
ram:0006eff0  cmp r0,r10
ram:0006eff2  be 0x0006f026
ram:0006eff4  mov r29,r6
ram:0006eff6  ld.hu 0x4[sp],r17
ram:0006effa  mov r17,r16
ram:0006effc  mov r16,r7
ram:0006effe  jarl 0x0006f598,lp
ram:0006f002  jarl 0x0006f47a,lp
ram:0006f006  mov r10,r6
ram:0006f008  jarl 0x0006f3ae,lp
ram:0006f00c  movhi 0x103,r0,r6
ram:0006f010  ld.w -0x6250[r6],r6
ram:0006f014  mov 0x2,r7
ram:0006f016  jarl 0x0002ed06,lp
ram:0006f01a  mov 0xd2eca,r6
ram:0006f020  jarl 0x0002ed62,lp
ram:0006f024  br 0x0006f0b0
ram:0006f026  LAB_ram_0006f026: jarl 0x0006f578,lp
ram:0006f02a  cmp r0,r10
ram:0006f02c  be 0x0006f048
ram:0006f02e  mov r29,r6
ram:0006f030  ld.hu 0x4[sp],r15
ram:0006f034  mov r15,r14
ram:0006f036  mov r14,r7
ram:0006f038  jarl 0x0006f598,lp
ram:0006f03c  jarl 0x0006f47a,lp
ram:0006f040  mov r10,r6
ram:0006f042  jarl 0x0006f3ae,lp
ram:0006f046  br 0x0006f0b0
ram:0006f048  LAB_ram_0006f048: jarl 0x0006f53e,lp
ram:0006f04c  cmp r0,r10
ram:0006f04e  bne 0x0006f060
ram:0006f050  mov r29,r6
ram:0006f052  ld.hu 0x4[sp],r13
ram:0006f056  mov r13,r12
ram:0006f058  mov r12,r7
ram:0006f05a  jarl 0x0006f598,lp
ram:0006f05e  br 0x0006f0b0
ram:0006f060  LAB_ram_0006f060: movhi 0x103,r0,r6
ram:0006f064  ld.w -0x6250[r6],r6
ram:0006f068  mov 0x1,r7
ram:0006f06a  jarl 0x0002ed06,lp
ram:0006f06e  mov 0xd2f8e,r6
ram:0006f074  jarl 0x0002ed62,lp
ram:0006f078  br 0x0006f0b0
ram:0006f07a  LAB_ram_0006f07a: movhi 0x103,r0,r6
ram:0006f07e  ld.w -0x6250[r6],r6
ram:0006f082  mov 0x1,r7
ram:0006f084  jarl 0x0002ed06,lp
ram:0006f088  mov 0xd2f36,r6
ram:0006f08e  jarl 0x0002ed62,lp
ram:0006f092  mov 0x2,r27
ram:0006f094  br 0x0006f0b0
ram:0006f096  LAB_ram_0006f096: movhi 0x103,r0,r6
ram:0006f09a  ld.w -0x6250[r6],r6
ram:0006f09e  mov 0x1,r7
ram:0006f0a0  jarl 0x0002ed06,lp
ram:0006f0a4  mov 0xd2f66,r6
ram:0006f0aa  jarl 0x0002ed62,lp
ram:0006f0ae  mov 0x2,r27
ram:0006f0b0  LAB_ram_0006f0b0: mov r27,r11
ram:0006f0b2  zxb r11
ram:0006f0b4  mov r11,r10
ram:0006f0b6  ld.w 0x1c[sp],lp
ram:0006f0ba  ld.w 0xc[sp],r29
ram:0006f0be  ld.w 0x10[sp],r28
ram:0006f0c2  ld.w 0x14[sp],r27
ram:0006f0c6  ld.w 0x18[sp],r26
ram:0006f0ca  addi 0x20,sp,sp
ram:0006f0ce  jmp [lp]
*/
