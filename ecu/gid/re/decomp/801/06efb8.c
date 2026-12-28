// FUN_ram_0006efb8 @ ram:0006efb8  (468 bytes)

undefined4 FUN_ram_0006efb8(undefined1 *param_1)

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
    iVar2 = FUN_ram_0006e766(uVar1,&cStack_1d,&iStack_18);
    if (iVar2 == 0) {
      FUN_ram_0002ea64(DAT_ram_01029edc,1);
      log_printf("FU was not found in the addresstable\n");
      uVar4 = 2;
    }
    else if (cStack_1d == '\0') {
      iVar5 = FUN_ram_0006e7f2(uVar1,auStack_1c);
      if (iVar5 == 0) {
        FUN_ram_0002ea64(DAT_ram_01029edc,1);
        log_printf("Node id not found in FURUCOM_Fu2Node mapping\n");
        uVar4 = 2;
      }
      else {
        iVar5 = FUN_ram_0006f562();
        if (iVar5 == 0) {
          iVar5 = FUN_ram_0006f634();
          if (iVar5 == 0) {
            iVar5 = FUN_ram_0006f5fa();
            if (iVar5 == 0) {
              FUN_ram_0006f654(param_1,auStack_1c[0]);
            }
            else {
              FUN_ram_0002ea64(DAT_ram_01029edc,1);
              log_printf("Dropped display response. Out of buffers.\n");
            }
          }
          else {
            FUN_ram_0006f654(param_1,auStack_1c[0]);
            uVar3 = FUN_ram_0006f536();
            FUN_ram_0006f46a(uVar3);
          }
        }
        else {
          FUN_ram_0006f654(param_1,auStack_1c[0]);
          uVar3 = FUN_ram_0006f536();
          FUN_ram_0006f46a(uVar3);
          FUN_ram_0002ea64(DAT_ram_01029edc,2);
          log_printf("Dropped display response. Timeout on confirmation.\n");
        }
      }
    }
    else {
      if (iStack_18 == 5) {
        iVar5 = FUN_ram_0003a3a2(0x5c,param_1,7);
      }
      else if (iStack_18 == 0xf) {
        iVar5 = FUN_ram_0003a3a2(0x53,param_1,7);
      }
      else if (iStack_18 == 0x10) {
        iVar5 = FUN_ram_0003a3a2(0x5b,param_1,7);
      }
      else if (iStack_18 == 6) {
        iVar5 = FUN_ram_0003a3a2(0x54,param_1,7);
      }
      else {
        FUN_ram_0002ea64(DAT_ram_01029edc,2);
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
ram:0006efb8  addi -0x20,sp,sp
ram:0006efbc  st.w lp,0x1c[sp]
ram:0006efc0  st.w r26,0x18[sp]
ram:0006efc4  st.w r27,0x14[sp]
ram:0006efc8  st.w r28,0x10[sp]
ram:0006efcc  st.w r29,0xc[sp]
ram:0006efd0  mov r6,r29
ram:0006efd2  mov 0x0,r27
ram:0006efd4  mov 0x0,r28
ram:0006efd6  cmp r0,r29
ram:0006efd8  bne 0x0006efde
ram:0006efda  jr 0x0006f16c
ram:0006efde  LAB_ram_0006efde: ld.bu 0x0[r29],r26
ram:0006efe2  mov r26,r17
ram:0006efe4  zxb r17
ram:0006efe6  mov r17,r16
ram:0006efe8  mov r16,r6
ram:0006efea  movea 0x3,sp,r7
ram:0006efee  movea 0x8,sp,r8
ram:0006eff2  jarl 0x0006e766,lp
ram:0006eff6  cmp r0,r10
ram:0006eff8  bne 0x0006effe
ram:0006effa  jr 0x0006f152
ram:0006effe  LAB_ram_0006effe: ld.bu 0x3[sp],r15
ram:0006f002  cmp r0,r15
ram:0006f004  be 0x0006f09a
ram:0006f006  ld.w 0x8[sp],r14
ram:0006f00a  cmp 0x5,r14
ram:0006f00c  bne 0x0006f020
ram:0006f00e  mov r29,r7
ram:0006f010  movea 0x5c,r0,r6
ram:0006f014  mov 0x7,r8
ram:0006f016  jarl 0x0003a3a2,lp
ram:0006f01a  mov r10,r11
ram:0006f01c  mov r11,r28
ram:0006f01e  br 0x0006f08a
ram:0006f020  LAB_ram_0006f020: ld.w 0x8[sp],r13
ram:0006f024  cmp 0xf,r13
ram:0006f026  bne 0x0006f03a
ram:0006f028  mov r29,r7
ram:0006f02a  movea 0x53,r0,r6
ram:0006f02e  mov 0x7,r8
ram:0006f030  jarl 0x0003a3a2,lp
ram:0006f034  mov r10,r11
ram:0006f036  mov r11,r28
ram:0006f038  br 0x0006f08a
ram:0006f03a  LAB_ram_0006f03a: ld.w 0x8[sp],r12
ram:0006f03e  addi -0x10,r12,r0
ram:0006f042  bne 0x0006f056
ram:0006f044  mov r29,r7
ram:0006f046  movea 0x5b,r0,r6
ram:0006f04a  mov 0x7,r8
ram:0006f04c  jarl 0x0003a3a2,lp
ram:0006f050  mov r10,r11
ram:0006f052  mov r11,r28
ram:0006f054  br 0x0006f08a
ram:0006f056  LAB_ram_0006f056: ld.w 0x8[sp],r11
ram:0006f05a  cmp 0x6,r11
ram:0006f05c  bne 0x0006f070
ram:0006f05e  mov r29,r7
ram:0006f060  movea 0x54,r0,r6
ram:0006f064  mov 0x7,r8
ram:0006f066  jarl 0x0003a3a2,lp
ram:0006f06a  mov r10,r11
ram:0006f06c  mov r11,r28
ram:0006f06e  br 0x0006f08a
ram:0006f070  LAB_ram_0006f070: movhi 0x103,r0,r6
ram:0006f074  ld.w -0x6124[r6],r6
ram:0006f078  mov 0x2,r7
ram:0006f07a  jarl 0x0002ea64,lp
ram:0006f07e  mov r26,r7
ram:0006f080  mov 0xd4006,r6
ram:0006f086  jarl 0x0002eac0,lp
ram:0006f08a  LAB_ram_0006f08a: mov r28,r10
ram:0006f08c  cmp r0,r10
ram:0006f08e  be 0x0006f094
ram:0006f090  mov 0x0,r11
ram:0006f092  br 0x0006f096
ram:0006f094  LAB_ram_0006f094: mov 0x2,r11
ram:0006f096  LAB_ram_0006f096: mov r11,r27
ram:0006f098  br 0x0006f16c
ram:0006f09a  LAB_ram_0006f09a: mov r26,r6
ram:0006f09c  movea 0x4,sp,r7
ram:0006f0a0  jarl 0x0006e7f2,lp
ram:0006f0a4  cmp r0,r10
ram:0006f0a6  be 0x0006f136
ram:0006f0a8  jarl 0x0006f562,lp
ram:0006f0ac  cmp r0,r10
ram:0006f0ae  be 0x0006f0e2
ram:0006f0b0  mov r29,r6
ram:0006f0b2  ld.hu 0x4[sp],r17
ram:0006f0b6  mov r17,r16
ram:0006f0b8  mov r16,r7
ram:0006f0ba  jarl 0x0006f654,lp
ram:0006f0be  jarl 0x0006f536,lp
ram:0006f0c2  mov r10,r6
ram:0006f0c4  jarl 0x0006f46a,lp
ram:0006f0c8  movhi 0x103,r0,r6
ram:0006f0cc  ld.w -0x6124[r6],r6
ram:0006f0d0  mov 0x2,r7
ram:0006f0d2  jarl 0x0002ea64,lp
ram:0006f0d6  mov 0xd3fd2,r6
ram:0006f0dc  jarl 0x0002eac0,lp
ram:0006f0e0  br 0x0006f16c
ram:0006f0e2  LAB_ram_0006f0e2: jarl 0x0006f634,lp
ram:0006f0e6  cmp r0,r10
ram:0006f0e8  be 0x0006f104
ram:0006f0ea  mov r29,r6
ram:0006f0ec  ld.hu 0x4[sp],r15
ram:0006f0f0  mov r15,r14
ram:0006f0f2  mov r14,r7
ram:0006f0f4  jarl 0x0006f654,lp
ram:0006f0f8  jarl 0x0006f536,lp
ram:0006f0fc  mov r10,r6
ram:0006f0fe  jarl 0x0006f46a,lp
ram:0006f102  br 0x0006f16c
ram:0006f104  LAB_ram_0006f104: jarl 0x0006f5fa,lp
ram:0006f108  cmp r0,r10
ram:0006f10a  bne 0x0006f11c
ram:0006f10c  mov r29,r6
ram:0006f10e  ld.hu 0x4[sp],r13
ram:0006f112  mov r13,r12
ram:0006f114  mov r12,r7
ram:0006f116  jarl 0x0006f654,lp
ram:0006f11a  br 0x0006f16c
ram:0006f11c  LAB_ram_0006f11c: movhi 0x103,r0,r6
ram:0006f120  ld.w -0x6124[r6],r6
ram:0006f124  mov 0x1,r7
ram:0006f126  jarl 0x0002ea64,lp
ram:0006f12a  mov 0xd4096,r6
ram:0006f130  jarl 0x0002eac0,lp
ram:0006f134  br 0x0006f16c
ram:0006f136  LAB_ram_0006f136: movhi 0x103,r0,r6
ram:0006f13a  ld.w -0x6124[r6],r6
ram:0006f13e  mov 0x1,r7
ram:0006f140  jarl 0x0002ea64,lp
ram:0006f144  mov 0xd403e,r6
ram:0006f14a  jarl 0x0002eac0,lp
ram:0006f14e  mov 0x2,r27
ram:0006f150  br 0x0006f16c
ram:0006f152  LAB_ram_0006f152: movhi 0x103,r0,r6
ram:0006f156  ld.w -0x6124[r6],r6
ram:0006f15a  mov 0x1,r7
ram:0006f15c  jarl 0x0002ea64,lp
ram:0006f160  mov 0xd406e,r6
ram:0006f166  jarl 0x0002eac0,lp
ram:0006f16a  mov 0x2,r27
ram:0006f16c  LAB_ram_0006f16c: mov r27,r11
ram:0006f16e  zxb r11
ram:0006f170  mov r11,r10
ram:0006f172  ld.w 0x1c[sp],lp
ram:0006f176  ld.w 0xc[sp],r29
ram:0006f17a  ld.w 0x10[sp],r28
ram:0006f17e  ld.w 0x14[sp],r27
ram:0006f182  ld.w 0x18[sp],r26
ram:0006f186  addi 0x20,sp,sp
ram:0006f18a  jmp [lp]
*/
