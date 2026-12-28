// FUN_ram_00077386 @ ram:00077386  (622 bytes)

int FUN_ram_00077386(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  byte bStack_11;
  
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("OAT::CalculateFunctionValue()+++\n");
  uVar1 = DAT_ram_01045708;
  iVar2 = FUN_ram_0007c00e(param_1 + 0x90);
  FUN_ram_0002ea78(0xf,8);
  log_printf("OAT calc fcn val: in %i\n",(int)(iVar2 + ((uint)(iVar2 >> 0x1f) >> 0x1d)) >> 3);
  if (*(char *)(param_1 + 0x7c) == '\0') {
    if (*(short *)(param_1 + 0x70) < iVar2) {
      uVar4 = FUN_ram_0007bda8(param_1 + 0x88);
      if (*(char *)(param_1 + 0x75) == '\x01') {
        if ((uVar4 < 10000) || ((uVar4 < 0x32c9 && (DAT_ram_010023b4 == 0)))) {
          DAT_ram_010023b4 = 0;
          eeprom_read(DAT_ram_000d5aef,&bStack_11,1);
          DAT_ram_010350c8 = ((uint)bStack_11 * 1000000 + 999) / 1000 + uVar1;
          *(undefined4 *)(param_1 + 0x6c) = 0;
        }
        else if ((13000 < uVar4) || ((9999 < uVar4 && (DAT_ram_010023b4 == 1)))) {
          DAT_ram_010023b4 = 1;
          if (uVar1 < DAT_ram_010350c8) {
            *(undefined4 *)(param_1 + 0x6c) = 4;
          }
          else if (uVar4 < 60000) {
            *(undefined4 *)(param_1 + 0x6c) = 1;
          }
          else {
            *(undefined4 *)(param_1 + 0x6c) = 2;
          }
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x6c) = 2;
      }
    }
    else {
      if (*(char *)(param_1 + 0x7d) == '\0') {
        *(undefined4 *)(param_1 + 0x6c) = 3;
      }
      else {
        *(undefined4 *)(param_1 + 0x6c) = 5;
      }
      eeprom_read(DAT_ram_000d5aef,&bStack_11,1);
      DAT_ram_010350c8 = ((uint)bStack_11 * 1000000 + 999) / 1000 + uVar1;
    }
    iVar2 = FUN_ram_00077e9a(param_1,iVar2);
    *(short *)(param_1 + 0x70) = (short)iVar2;
  }
  else {
    *(undefined1 *)(param_1 + 0x7c) = 0;
    *(short *)(param_1 + 0x70) = (short)iVar2;
    uVar3 = FUN_ram_000bf894(iVar2 << 6);
    *(undefined4 *)(param_1 + 0x78) = uVar3;
    eeprom_read(DAT_ram_000d5aef,&bStack_11,1);
    DAT_ram_010350c8 = ((uint)bStack_11 * 1000000 + 999) / 1000 + uVar1;
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("OAT::CalculateFunctionValue()---\n");
  return (int)(short)iVar2;
}


/* ---- disassembly ----
ram:00077386  addi -0x14,sp,sp
ram:0007738a  st.w lp,0x10[sp]
ram:0007738e  st.w r27,0xc[sp]
ram:00077392  st.w r28,0x8[sp]
ram:00077396  st.w r29,0x4[sp]
ram:0007739a  mov r6,r29
ram:0007739c  mov 0xf,r6
ram:0007739e  movea 0x20,r0,r7
ram:000773a2  jarl 0x0002ea78,lp
ram:000773a6  mov 0xd54f0,r6
ram:000773ac  jarl 0x0002eac0,lp
ram:000773b0  movhi 0x104,r0,r27
ram:000773b4  ld.w 0x5708[r27],r27
ram:000773b8  movea 0x90,r29,r6
ram:000773bc  jarl 0x0007c00e,lp
ram:000773c0  mov r10,r28
ram:000773c2  mov 0xf,r6
ram:000773c4  mov 0x8,r7
ram:000773c6  jarl 0x0002ea78,lp
ram:000773ca  mov r28,r10
ram:000773cc  mov r10,r17
ram:000773ce  sar 0x1f,r17
ram:000773d0  mov r17,r16
ram:000773d2  shr 0x1d,r16
ram:000773d4  mov r10,r15
ram:000773d6  add r16,r15
ram:000773d8  mov r15,r14
ram:000773da  sar 0x3,r14
ram:000773dc  mov r14,r7
ram:000773de  mov 0xd5538,r6
ram:000773e4  jarl 0x0002eac0,lp
ram:000773e8  ld.bu 0x7c[r29],r13
ram:000773ec  cmp r0,r13
ram:000773ee  be 0x00077460
ram:000773f0  st.b r0,0x7c[r29]
ram:000773f4  st.h r28,0x70[r29]
ram:000773f8  mov r28,r11
ram:000773fa  shl 0x6,r11
ram:000773fc  mov r11,r6
ram:000773fe  jarl 0x000bf894,lp
ram:00077402  st.w r10,0x78[r29]
ram:00077406  movhi 0xd,r0,r12
ram:0007740a  ld.bu 0x5aef[r12],r12
ram:0007740e  mov r12,r11
ram:00077410  mov r11,r6
ram:00077412  movea 0x3,sp,r7
ram:00077416  mov 0x1,r8
ram:00077418  jarl 0x0006aab0,lp
ram:0007741c  ld.bu 0x3[sp],r17
ram:00077420  mulhi 0x3e8,r17,r10
ram:00077424  movea 0x3e8,r0,r14
ram:00077428  mov r14,r15
ram:0007742a  mul r10,r15,r0
ram:0007742e  mov r15,r16
ram:00077430  addi 0x3e7,r16,r13
ram:00077434  movea 0x3e8,r0,r11
ram:00077438  mov r13,r10
ram:0007743a  divh r11,r10
ram:0007743c  mov r10,r12
ram:0007743e  movhi 0x103,r0,r1
ram:00077442  st.w r12,0x50c8[r1]
ram:00077446  movhi 0x103,r0,r19
ram:0007744a  ld.w 0x50c8[r19],r19
ram:0007744e  add r27,r19
ram:00077450  movhi 0x103,r0,r1
ram:00077454  st.w r19,0x50c8[r1]
ram:00077458  st.w r0,0x6c[r29]
ram:0007745c  jr 0x000775c2
ram:00077460  LAB_ram_00077460: mov r28,r17
ram:00077462  ld.h 0x70[r29],r16
ram:00077466  cmp r16,r17
ram:00077468  ble 0x0007754a
ram:0007746a  movea 0x88,r29,r6
ram:0007746e  jarl 0x0007bda8,lp
ram:00077472  ld.bu 0x75[r29],r15
ram:00077476  cmp 0x1,r15
ram:00077478  bne 0x00077542
ram:0007747a  addi -0x2710,r10,r0
ram:0007747e  bnc 0x00077492
ram:00077480  addi -0x32c9,r10,r0
ram:00077484  bc 0x000774f4
ram:00077486  movhi 0x100,r0,r19
ram:0007748a  ld.w 0x23b4[r19],r19
ram:0007748e  cmp r0,r19
ram:00077490  bne 0x000774f4
ram:00077492  LAB_ram_00077492: mov 0x0,r19
ram:00077494  movhi 0x100,r0,r1
ram:00077498  st.w r19,0x23b4[r1]
ram:0007749c  movhi 0xd,r0,r14
ram:000774a0  ld.bu 0x5aef[r14],r14
ram:000774a4  mov r14,r13
ram:000774a6  mov r13,r6
ram:000774a8  movea 0x3,sp,r7
ram:000774ac  mov 0x1,r8
ram:000774ae  jarl 0x0006aab0,lp
ram:000774b2  ld.bu 0x3[sp],r11
ram:000774b6  mulhi 0x3e8,r11,r12
ram:000774ba  movea 0x3e8,r0,r16
ram:000774be  mov r16,r17
ram:000774c0  mul r12,r17,r0
ram:000774c4  mov r17,r10
ram:000774c6  addi 0x3e7,r10,r15
ram:000774ca  movea 0x3e8,r0,r13
ram:000774ce  mov r15,r12
ram:000774d0  divh r13,r12
ram:000774d2  mov r12,r14
ram:000774d4  movhi 0x103,r0,r1
ram:000774d8  st.w r14,0x50c8[r1]
ram:000774dc  movhi 0x103,r0,r19
ram:000774e0  ld.w 0x50c8[r19],r19
ram:000774e4  add r27,r19
ram:000774e6  movhi 0x103,r0,r1
ram:000774ea  st.w r19,0x50c8[r1]
ram:000774ee  st.w r0,0x6c[r29]
ram:000774f2  br 0x000775b2
ram:000774f4  LAB_ram_000774f4: addi -0x32c9,r10,r0
ram:000774f8  bc 0x0007750c
ram:000774fa  addi -0x2710,r10,r0
ram:000774fe  bnc 0x000775b2
ram:00077500  movhi 0x100,r0,r19
ram:00077504  ld.w 0x23b4[r19],r19
ram:00077508  cmp 0x1,r19
ram:0007750a  bne 0x000775b2
ram:0007750c  LAB_ram_0007750c: mov 0x1,r19
ram:0007750e  movhi 0x100,r0,r1
ram:00077512  st.w r19,0x23b4[r1]
ram:00077516  movhi 0x103,r0,r18
ram:0007751a  ld.w 0x50c8[r18],r18
ram:0007751e  cmp r18,r27
ram:00077520  bc 0x0007753a
ram:00077522  ori 0xea60,r0,r11
ram:00077526  cmp r11,r10
ram:00077528  bnc 0x00077532
ram:0007752a  mov 0x1,r10
ram:0007752c  st.w r10,0x6c[r29]
ram:00077530  br 0x000775b2
ram:00077532  LAB_ram_00077532: mov 0x2,r17
ram:00077534  st.w r17,0x6c[r29]
ram:00077538  br 0x000775b2
ram:0007753a  LAB_ram_0007753a: mov 0x4,r16
ram:0007753c  st.w r16,0x6c[r29]
ram:00077540  br 0x000775b2
ram:00077542  LAB_ram_00077542: mov 0x2,r15
ram:00077544  st.w r15,0x6c[r29]
ram:00077548  br 0x000775b2
ram:0007754a  LAB_ram_0007754a: ld.bu 0x7d[r29],r14
ram:0007754e  cmp r0,r14
ram:00077550  be 0x0007755a
ram:00077552  mov 0x5,r13
ram:00077554  st.w r13,0x6c[r29]
ram:00077558  br 0x00077560
ram:0007755a  LAB_ram_0007755a: mov 0x3,r12
ram:0007755c  st.w r12,0x6c[r29]
ram:00077560  LAB_ram_00077560: movhi 0xd,r0,r11
ram:00077564  ld.bu 0x5aef[r11],r11
ram:00077568  mov r11,r10
ram:0007756a  mov r10,r6
ram:0007756c  movea 0x3,sp,r7
ram:00077570  mov 0x1,r8
ram:00077572  jarl 0x0006aab0,lp
ram:00077576  ld.bu 0x3[sp],r16
ram:0007757a  mulhi 0x3e8,r16,r17
ram:0007757e  movea 0x3e8,r0,r13
ram:00077582  mov r13,r14
ram:00077584  mul r17,r14,r0
ram:00077588  mov r14,r15
ram:0007758a  addi 0x3e7,r15,r12
ram:0007758e  movea 0x3e8,r0,r10
ram:00077592  mov r12,r17
ram:00077594  divh r10,r17
ram:00077596  mov r17,r11
ram:00077598  movhi 0x103,r0,r1
ram:0007759c  st.w r11,0x50c8[r1]
ram:000775a0  movhi 0x103,r0,r19
ram:000775a4  ld.w 0x50c8[r19],r19
ram:000775a8  add r27,r19
ram:000775aa  movhi 0x103,r0,r1
ram:000775ae  st.w r19,0x50c8[r1]
ram:000775b2  LAB_ram_000775b2: mov r29,r6
ram:000775b4  mov r28,r16
ram:000775b6  mov r16,r7
ram:000775b8  jarl 0x00077e9a,lp
ram:000775bc  mov r10,r28
ram:000775be  st.h r28,0x70[r29]
ram:000775c2  LAB_ram_000775c2: mov 0xf,r6
ram:000775c4  movea 0x20,r0,r7
ram:000775c8  jarl 0x0002ea78,lp
ram:000775cc  mov 0xd5514,r6
ram:000775d2  jarl 0x0002eac0,lp
ram:000775d6  mov r28,r15
ram:000775d8  mov r15,r11
ram:000775da  sxh r11
ram:000775dc  mov r11,r10
ram:000775de  ld.w 0x10[sp],lp
ram:000775e2  ld.w 0x4[sp],r29
ram:000775e6  ld.w 0x8[sp],r28
ram:000775ea  ld.w 0xc[sp],r27
ram:000775ee  addi 0x14,sp,sp
ram:000775f2  jmp [lp]
*/
