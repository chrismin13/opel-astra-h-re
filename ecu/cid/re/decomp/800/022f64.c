// tp_send_consecutive @ ram:00022f64  (426 bytes)

/* ISO-TP: sends the next consecutive frame */

void tp_send_consecutive(int *param_1)

{
  byte bVar1;
  ushort uVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  
  puVar3 = (undefined1 *)((int)param_1 + 0x15);
  iVar5 = *(int *)(*param_1 + 0x24);
  bVar1 = *(byte *)((int)&PTR_DAT_ram_01010000_ram_000bc7e0 + iVar5);
  if (*(short *)((int)param_1 + 0x2a) == 0) {
    if (iVar5 == 2) {
      *puVar3 = *(undefined1 *)(param_1[1] + 0xb);
    }
    else if (iVar5 == 3) {
      *puVar3 = *(undefined1 *)(param_1[1] + 0xc);
    }
    uVar2 = *(ushort *)(param_1[1] + 8);
    puVar3[bVar1] = *(char *)((int)param_1 + 0x31) + ' ';
    if ((int)(uint)(byte)(&DAT_ram_000bc7f0)[iVar5] <
        (int)((uint)uVar2 - (uint)*(ushort *)((int)param_1 + 0x2e))) {
      *(undefined1 *)(param_1 + 5) = 8;
      memcpy(puVar3 + (byte)(&DAT_ram_000bc7ec)[iVar5],
             (uint)*(ushort *)((int)param_1 + 0x2e) + *(int *)(param_1[1] + 4),
             (&DAT_ram_000bc7f0)[iVar5]);
      iVar4 = tp_transmit(param_1,0);
      if (iVar4 != 0) {
        *(ushort *)((int)param_1 + 0x2e) =
             *(short *)((int)param_1 + 0x2e) + (ushort)(byte)(&DAT_ram_000bc7f0)[iVar5];
        if ((*(char *)((int)param_1 + 0x33) == *(char *)((int)param_1 + 0x35)) &&
           (*(char *)((int)param_1 + 0x35) != '\0')) {
          param_1[2] = 0xc;
        }
        else {
          param_1[2] = 0xd;
        }
      }
    }
    else {
      *(char *)(param_1 + 5) =
           (&DAT_ram_000bc7ec)[iVar5] + ((char)uVar2 - (char)*(undefined2 *)((int)param_1 + 0x2e));
      memcpy(puVar3 + (byte)(&DAT_ram_000bc7ec)[iVar5],
             (uint)*(ushort *)((int)param_1 + 0x2e) + *(int *)(param_1[1] + 4),
             (uint)uVar2 - (uint)*(ushort *)((int)param_1 + 0x2e));
      iVar5 = tp_transmit(param_1,0);
      if (iVar5 != 0) {
        param_1[2] = 10;
      }
    }
  }
  else {
    *(ushort *)(param_1 + 10) = *(ushort *)(*param_1 + 8) / 10;
  }
  return;
}


/* ---- disassembly ----
ram:00022f64  add -0xc,sp
ram:00022f66  st.w lp,0x8[sp]
ram:00022f6a  st.w r28,0x4[sp]
ram:00022f6e  st.w r29,0x0[sp]
ram:00022f72  mov r6,r29
ram:00022f74  ld.w 0x0[r29],r10
ram:00022f78  movea 0x15,r29,r9
ram:00022f7c  ld.w 0x24[r10],r28
ram:00022f80  mov 0xbc7e0,r16
ram:00022f86  mov r28,r17
ram:00022f88  add r16,r17
ram:00022f8a  ld.bu 0x0[r17],r16
ram:00022f8e  ld.hu 0x2a[r29],r15
ram:00022f92  cmp r0,r15
ram:00022f94  be 0x00022f9a
ram:00022f96  jr 0x000230ec
ram:00022f9a  LAB_ram_00022f9a: cmp 0x2,r28
ram:00022f9c  bne 0x00022fac
ram:00022f9e  ld.w 0x4[r29],r14
ram:00022fa2  ld.bu 0xb[r14],r13
ram:00022fa6  st.b r13,0x0[r9]
ram:00022faa  br 0x00022fbc
ram:00022fac  LAB_ram_00022fac: cmp 0x3,r28
ram:00022fae  bne 0x00022fbc
ram:00022fb0  ld.w 0x4[r29],r12
ram:00022fb4  ld.bu 0xc[r12],r11
ram:00022fb8  st.b r11,0x0[r9]
ram:00022fbc  LAB_ram_00022fbc: ld.w 0x4[r29],r10
ram:00022fc0  ld.hu 0x8[r10],lp
ram:00022fc4  mov r16,r17
ram:00022fc6  add r9,r17
ram:00022fc8  ld.bu 0x31[r29],r16
ram:00022fcc  addi 0x20,r16,r15
ram:00022fd0  mov r15,r14
ram:00022fd2  zxb r14
ram:00022fd4  st.b r14,0x0[r17]
ram:00022fd8  mov lp,r13
ram:00022fda  ld.hu 0x2e[r29],r12
ram:00022fde  mov r13,r11
ram:00022fe0  sub r12,r11
ram:00022fe2  mov 0xbc7f0,r17
ram:00022fe8  mov r28,r10
ram:00022fea  add r17,r10
ram:00022fec  ld.bu 0x0[r10],r16
ram:00022ff0  cmp r16,r11
ram:00022ff2  ble 0x0002307e
ram:00022ff4  mov 0x8,r15
ram:00022ff6  st.b r15,0x14[r29]
ram:00022ffa  mov 0xbc7ec,r13
ram:00023000  mov r28,r14
ram:00023002  add r13,r14
ram:00023004  ld.bu 0x0[r14],r11
ram:00023008  mov r11,r12
ram:0002300a  add r9,r12
ram:0002300c  mov r12,r6
ram:0002300e  ld.w 0x4[r29],r10
ram:00023012  ld.hu 0x2e[r29],r16
ram:00023016  ld.w 0x4[r10],r15
ram:0002301a  mov r16,r17
ram:0002301c  add r15,r17
ram:0002301e  mov r17,r7
ram:00023020  mov 0xbc7f0,r13
ram:00023026  mov r28,r14
ram:00023028  add r13,r14
ram:0002302a  ld.bu 0x0[r14],r12
ram:0002302e  mov r12,r8
ram:00023030  jarl 0x000a9e48,lp
ram:00023034  mov r29,r6
ram:00023036  mov 0x0,r7
ram:00023038  jarl 0x00022f14,lp
ram:0002303c  cmp r0,r10
ram:0002303e  be 0x000230fe
ram:00023040  mov 0xbc7f0,r10
ram:00023046  mov r28,r11
ram:00023048  add r10,r11
ram:0002304a  ld.bu 0x0[r11],r17
ram:0002304e  mov r17,r16
ram:00023050  ld.hu 0x2e[r29],r15
ram:00023054  add r16,r15
ram:00023056  st.h r15,0x2e[r29]
ram:0002305a  ld.bu 0x33[r29],r14
ram:0002305e  ld.bu 0x35[r29],r13
ram:00023062  cmp r13,r14
ram:00023064  bne 0x00023076
ram:00023066  ld.bu 0x35[r29],r12
ram:0002306a  cmp r0,r12
ram:0002306c  be 0x00023076
ram:0002306e  mov 0xc,r11
ram:00023070  st.w r11,0x8[r29]
ram:00023074  br 0x000230fe
ram:00023076  LAB_ram_00023076: mov 0xd,r10
ram:00023078  st.w r10,0x8[r29]
ram:0002307c  br 0x000230fe
ram:0002307e  LAB_ram_0002307e: mov lp,r17
ram:00023080  ld.hu 0x2e[r29],r16
ram:00023084  mov r17,r15
ram:00023086  sub r16,r15
ram:00023088  mov 0xbc7ec,r13
ram:0002308e  mov r28,r14
ram:00023090  add r13,r14
ram:00023092  ld.bu 0x0[r14],r12
ram:00023096  mov r12,r11
ram:00023098  add r15,r11
ram:0002309a  mov r11,r10
ram:0002309c  zxb r10
ram:0002309e  st.b r10,0x14[r29]
ram:000230a2  mov 0xbc7ec,r16
ram:000230a8  mov r28,r17
ram:000230aa  add r16,r17
ram:000230ac  ld.bu 0x0[r17],r14
ram:000230b0  mov r14,r15
ram:000230b2  add r9,r15
ram:000230b4  mov r15,r6
ram:000230b6  ld.w 0x4[r29],r13
ram:000230ba  ld.hu 0x2e[r29],r11
ram:000230be  ld.w 0x4[r13],r10
ram:000230c2  mov r11,r12
ram:000230c4  add r10,r12
ram:000230c6  mov r12,r7
ram:000230c8  mov lp,r17
ram:000230ca  ld.hu 0x2e[r29],r16
ram:000230ce  mov r17,r15
ram:000230d0  sub r16,r15
ram:000230d2  mov r15,r8
ram:000230d4  jarl 0x000a9e48,lp
ram:000230d8  mov r29,r6
ram:000230da  mov 0x0,r7
ram:000230dc  jarl 0x00022f14,lp
ram:000230e0  cmp r0,r10
ram:000230e2  be 0x000230fe
ram:000230e4  mov 0xa,r14
ram:000230e6  st.w r14,0x8[r29]
ram:000230ea  br 0x000230fe
ram:000230ec  LAB_ram_000230ec: mov 0xa,r12
ram:000230ee  ld.hu 0x8[r10],r11
ram:000230f2  mov r11,r13
ram:000230f4  divh r12,r13
ram:000230f6  mov r13,r10
ram:000230f8  zxh r10
ram:000230fa  st.h r10,0x28[r29]
ram:000230fe  LAB_ram_000230fe: ld.w 0x8[sp],lp
ram:00023102  ld.w 0x0[sp],r29
ram:00023106  ld.w 0x4[sp],r28
ram:0002310a  add 0xc,sp
ram:0002310c  jmp [lp]
*/
