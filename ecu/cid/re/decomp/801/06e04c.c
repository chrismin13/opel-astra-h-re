// FuRuCom_SendFude @ ram:0006e04c  (576 bytes)

/* Sends a data exchange buffer: local units by message 0x6D (Main), 0x64 (BC), 0x65 (Settings),
   others over ISO-TP to node 1 / 7 / 8; two buffers per node, busy ones are stolen after 5 s */

bool FuRuCom_SendFude(int *param_1,undefined4 param_2,undefined4 param_3,undefined2 *param_4)

{
  undefined1 uVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  char cStack_25;
  int iStack_24;
  int iStack_20;
  int *piStack_1c;
  int *piStack_18;
  int *piStack_14;
  
  bVar2 = false;
  puVar5 = (undefined1 *)0x0;
  piStack_1c = (int *)0x0;
  piStack_18 = (int *)0x0;
  if (*param_1 == 0) {
    bVar2 = true;
  }
  else {
    uVar1 = *(undefined1 *)(*param_1 + 2);
    piVar3 = &iStack_20;
    piStack_14 = param_1;
    iVar4 = furucomm_node_info(uVar1,&cStack_25);
    if (iVar4 == 0) {
      bVar2 = false;
    }
    else if (cStack_25 == '\0') {
      puVar6 = (undefined1 *)0x6e122;
      iVar4 = furucomm_user_of_node(uVar1,&iStack_24);
      if (iVar4 == 0) {
        bVar2 = false;
      }
      else {
        if (iStack_24 == 1) {
          FuRuCom_NextFudeSlot(1,&piStack_1c,&piStack_18);
          puVar5 = &DAT_ram_010826e7;
          puVar6 = &DAT_ram_010826e4;
          param_4 = &DAT_ram_010826ec;
          piVar3 = (int *)&DAT_ram_01100f68;
        }
        else if (iStack_24 == 7) {
          FuRuCom_NextFudeSlot(7,&piStack_1c,&piStack_18);
          puVar5 = &DAT_ram_010826e8;
          puVar6 = &DAT_ram_010826e5;
          param_4 = &DAT_ram_010826fc;
          piVar3 = (int *)&DAT_ram_01100fa4;
        }
        else if (iStack_24 == 8) {
          FuRuCom_NextFudeSlot(8,&piStack_1c,&piStack_18);
          puVar5 = &DAT_ram_010826e9;
          puVar6 = &DAT_ram_010826e6;
          param_4 = &DAT_ram_0108270c;
          piVar3 = (int *)&DAT_ram_01100fe0;
        }
        else {
          bVar2 = true;
        }
        if (!bVar2) {
          if (((piStack_18 == (int *)0x0) || (piStack_1c == (int *)0x0)) ||
             ((*piStack_1c != 0 && ((uint)(DAT_ram_010d48d4 - *piStack_18) < 0x1389)))) {
            bVar2 = true;
          }
          else {
            *piStack_1c = (int)piStack_14;
            *piStack_18 = DAT_ram_010d48d4;
            if (piVar3[2] == 0) {
              *puVar5 = *puVar6;
              *(undefined4 *)(param_4 + 2) = *(undefined4 *)*piStack_1c;
              param_4[4] = *(undefined2 *)(*piStack_1c + 4);
              *param_4 = *(undefined2 *)(*piStack_1c + 4);
              tp_send(piVar3,param_4);
            }
          }
        }
      }
    }
    else {
      if (iStack_20 == 5) {
        cs_post_message(0x6d,&piStack_14,4);
      }
      else if (iStack_20 == 0xf) {
        cs_post_message(100,&piStack_14,4);
      }
      else if (iStack_20 == 6) {
        cs_post_message(0x65,&piStack_14,4);
      }
      bVar2 = false;
    }
  }
  return bVar2;
}


/* ---- disassembly ----
ram:0006e04c  addi -0x28,sp,sp
ram:0006e050  st.w lp,0x24[sp]
ram:0006e054  st.w r27,0x20[sp]
ram:0006e058  st.w r28,0x1c[sp]
ram:0006e05c  st.w r29,0x18[sp]
ram:0006e060  st.w r6,0x14[sp]
ram:0006e064  mov 0x0,r29
ram:0006e066  mov 0x0,r28
ram:0006e068  st.w r0,0xc[sp]
ram:0006e06c  st.w r0,0x10[sp]
ram:0006e070  ld.w 0x14[sp],r17
ram:0006e074  ld.w 0x0[r17],r16
ram:0006e078  cmp r0,r16
ram:0006e07a  bne 0x0006e080
ram:0006e07c  jr 0x0006e26c
ram:0006e080  LAB_ram_0006e080: ld.w 0x14[sp],r14
ram:0006e084  ld.w 0x0[r14],r15
ram:0006e088  add 0x2,r15
ram:0006e08a  ld.bu 0x0[r15],r27
ram:0006e08e  mov r27,r13
ram:0006e090  zxb r13
ram:0006e092  mov r13,r12
ram:0006e094  mov r12,r6
ram:0006e096  movea 0x3,sp,r7
ram:0006e09a  movea 0x8,sp,r8
ram:0006e09e  jarl 0x0006cf98,lp
ram:0006e0a2  mov r10,r11
ram:0006e0a4  cmp r0,r11
ram:0006e0a6  bne 0x0006e0ac
ram:0006e0a8  jr 0x0006e268
ram:0006e0ac  LAB_ram_0006e0ac: ld.bu 0x3[sp],r11
ram:0006e0b0  cmp r0,r11
ram:0006e0b2  be 0x0006e118
ram:0006e0b4  ld.w 0x8[sp],r10
ram:0006e0b8  cmp 0x5,r10
ram:0006e0ba  bne 0x0006e0d0
ram:0006e0bc  movea 0x14,sp,r7
ram:0006e0c0  movea 0x6d,r0,r6
ram:0006e0c4  mov 0x4,r8
ram:0006e0c6  jarl 0x00039c00,lp
ram:0006e0ca  mov r10,r11
ram:0006e0cc  mov r11,r28
ram:0006e0ce  br 0x0006e106
ram:0006e0d0  LAB_ram_0006e0d0: ld.w 0x8[sp],r17
ram:0006e0d4  cmp 0xf,r17
ram:0006e0d6  bne 0x0006e0ec
ram:0006e0d8  movea 0x14,sp,r7
ram:0006e0dc  movea 0x64,r0,r6
ram:0006e0e0  mov 0x4,r8
ram:0006e0e2  jarl 0x00039c00,lp
ram:0006e0e6  mov r10,r11
ram:0006e0e8  mov r11,r28
ram:0006e0ea  br 0x0006e106
ram:0006e0ec  LAB_ram_0006e0ec: ld.w 0x8[sp],r16
ram:0006e0f0  cmp 0x6,r16
ram:0006e0f2  bne 0x0006e106
ram:0006e0f4  movea 0x14,sp,r7
ram:0006e0f8  movea 0x65,r0,r6
ram:0006e0fc  mov 0x4,r8
ram:0006e0fe  jarl 0x00039c00,lp
ram:0006e102  mov r10,r11
ram:0006e104  mov r11,r28
ram:0006e106  LAB_ram_0006e106: mov r28,r15
ram:0006e108  cmp r0,r15
ram:0006e10a  be 0x0006e110
ram:0006e10c  mov 0x0,r11
ram:0006e10e  br 0x0006e112
ram:0006e110  LAB_ram_0006e110: mov 0x2,r11
ram:0006e112  LAB_ram_0006e112: mov r11,r29
ram:0006e114  jr 0x0006e26e
ram:0006e118  LAB_ram_0006e118: mov r27,r6
ram:0006e11a  movea 0x4,sp,r7
ram:0006e11e  jarl 0x0006d024,lp
ram:0006e122  LAB_ram_0006e122: mov r10,r11
ram:0006e124  cmp r0,r11
ram:0006e126  bne 0x0006e12c
ram:0006e128  jr 0x0006e264
ram:0006e12c  LAB_ram_0006e12c: ld.w 0x4[sp],r11
ram:0006e130  cmp 0x1,r11
ram:0006e132  be 0x0006e13e
ram:0006e134  cmp 0x7,r11
ram:0006e136  be 0x0006e168
ram:0006e138  cmp 0x8,r11
ram:0006e13a  be 0x0006e192
ram:0006e13c  br 0x0006e1bc
ram:0006e13e  LAB_ram_0006e13e: ld.w 0x4[sp],r6
ram:0006e142  movea 0xc,sp,r7
ram:0006e146  movea 0x10,sp,r8
ram:0006e14a  jarl 0x0006e9fc,lp
ram:0006e14e  mov 0x10826e7,r28
ram:0006e154  mov 0x10826e4,lp
ram:0006e15a  mov 0x10826ec,r9
ram:0006e160  mov 0x1100f68,r8
ram:0006e166  br 0x0006e1be
ram:0006e168  LAB_ram_0006e168: ld.w 0x4[sp],r6
ram:0006e16c  movea 0xc,sp,r7
ram:0006e170  movea 0x10,sp,r8
ram:0006e174  jarl 0x0006e9fc,lp
ram:0006e178  mov 0x10826e8,r28
ram:0006e17e  mov 0x10826e5,lp
ram:0006e184  mov 0x10826fc,r9
ram:0006e18a  mov 0x1100fa4,r8
ram:0006e190  br 0x0006e1be
ram:0006e192  LAB_ram_0006e192: ld.w 0x4[sp],r6
ram:0006e196  movea 0xc,sp,r7
ram:0006e19a  movea 0x10,sp,r8
ram:0006e19e  jarl 0x0006e9fc,lp
ram:0006e1a2  mov 0x10826e9,r28
ram:0006e1a8  mov 0x10826e6,lp
ram:0006e1ae  mov 0x108270c,r9
ram:0006e1b4  mov 0x1100fe0,r8
ram:0006e1ba  br 0x0006e1be
ram:0006e1bc  LAB_ram_0006e1bc: mov 0x1,r29
ram:0006e1be  LAB_ram_0006e1be: mov r29,r14
ram:0006e1c0  cmp r0,r14
ram:0006e1c2  bne 0x0006e26e
ram:0006e1c4  ld.w 0x10[sp],r13
ram:0006e1c8  cmp r0,r13
ram:0006e1ca  be 0x0006e260
ram:0006e1cc  ld.w 0xc[sp],r12
ram:0006e1d0  cmp r0,r12
ram:0006e1d2  be 0x0006e260
ram:0006e1d4  ld.w 0xc[sp],r11
ram:0006e1d8  ld.w 0x0[r11],r10
ram:0006e1dc  cmp r0,r10
ram:0006e1de  be 0x0006e1fa
ram:0006e1e0  ld.w 0x10[sp],r17
ram:0006e1e4  movhi 0x10d,r0,r15
ram:0006e1e8  ld.w 0x48d4[r15],r15
ram:0006e1ec  ld.w 0x0[r17],r14
ram:0006e1f0  mov r15,r16
ram:0006e1f2  sub r14,r16
ram:0006e1f4  addi -0x1389,r16,r0
ram:0006e1f8  bnc 0x0006e260
ram:0006e1fa  LAB_ram_0006e1fa: ld.w 0xc[sp],r13
ram:0006e1fe  ld.w 0x14[sp],r12
ram:0006e202  st.w r12,0x0[r13]
ram:0006e206  ld.w 0x10[sp],r11
ram:0006e20a  movhi 0x10d,r0,r10
ram:0006e20e  ld.w 0x48d4[r10],r10
ram:0006e212  st.w r10,0x0[r11]
ram:0006e216  ld.w 0x8[r8],r17
ram:0006e21a  cmp r0,r17
ram:0006e21c  bne 0x0006e26e
ram:0006e21e  ld.bu 0x0[lp],r16
ram:0006e222  st.b r16,0x0[r28]
ram:0006e226  ld.w 0xc[sp],r15
ram:0006e22a  ld.w 0x0[r15],r14
ram:0006e22e  ld.w 0x0[r14],r13
ram:0006e232  st.w r13,0x4[r9]
ram:0006e236  ld.w 0xc[sp],r12
ram:0006e23a  ld.w 0x0[r12],r11
ram:0006e23e  ld.hu 0x4[r11],r10
ram:0006e242  st.h r10,0x8[r9]
ram:0006e246  ld.w 0xc[sp],r17
ram:0006e24a  ld.w 0x0[r17],r16
ram:0006e24e  ld.hu 0x4[r16],r15
ram:0006e252  st.h r15,0x0[r9]
ram:0006e256  mov r8,r6
ram:0006e258  mov r9,r7
ram:0006e25a  jarl 0x00022b06,lp
ram:0006e25e  br 0x0006e26e
ram:0006e260  LAB_ram_0006e260: mov 0x3,r29
ram:0006e262  br 0x0006e26e
ram:0006e264  LAB_ram_0006e264: mov 0x2,r29
ram:0006e266  br 0x0006e26e
ram:0006e268  LAB_ram_0006e268: mov 0x2,r29
ram:0006e26a  br 0x0006e26e
ram:0006e26c  LAB_ram_0006e26c: mov 0x1,r29
ram:0006e26e  LAB_ram_0006e26e: mov r29,r14
ram:0006e270  mov r14,r11
ram:0006e272  zxb r11
ram:0006e274  mov r11,r10
ram:0006e276  ld.w 0x24[sp],lp
ram:0006e27a  ld.w 0x18[sp],r29
ram:0006e27e  ld.w 0x1c[sp],r28
ram:0006e282  ld.w 0x20[sp],r27
ram:0006e286  addi 0x28,sp,sp
ram:0006e28a  jmp [lp]
*/
